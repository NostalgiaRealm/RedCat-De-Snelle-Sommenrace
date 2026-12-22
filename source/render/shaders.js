// Fixed-function DrawPrimitive inputs adapted from RedCat Superkarts Recomp
// (eb1c3463) and A2 Racer 4 (c8b10b437). Little-endian D3DCOLOR is BGRA.
// World/view/projection matrices arrive as row vectors stored row-major, so
// WebGL's column-major interpretation performs the equivalent transpose.
export const vertex = `#version 300 es
precision highp float;
layout(location=0) in vec4 position;
layout(location=1) in vec4 diffuse;
layout(location=2) in vec4 specular;
layout(location=3) in vec2 uv;
uniform mat4 world, view, projection;
uniform vec4 clipMap, screenMap;
uniform int vertexType;
uniform vec4 material;
out vec4 color;
out vec2 texcoord;
out float fog;
void main() {
  vec4 p;
  if (vertexType == 3) {
    p = vec4(position.xy * screenMap.xy + screenMap.zw, position.z * 2.0 - 1.0, 1.0);
    if (position.w > 0.000001) p /= position.w;
  } else {
    p = projection * view * world * vec4(position.xyz, 1.0);
    p.xy = p.xy * clipMap.xy + p.w * clipMap.zw;
    p.z = p.z * 2.0 - p.w;
  }
  gl_Position = p;
  color = vertexType == 1 ? material : diffuse.bgra;
  fog = vertexType == 1 ? 1.0 : specular.a;
  texcoord = uv;
}`;

export const fragment = `#version 300 es
precision highp float;
uniform sampler2D image;
uniform int useTexture, blendMode, keyed, fogEnabled, alphaTest;
uniform float alphaRef;
uniform vec3 fogColor;
in vec4 color;
in vec2 texcoord;
in float fog;
out vec4 pixel;
void main() {
  vec4 c = color;
  if (useTexture != 0) {
    vec4 t = texture(image, texcoord);
    if (keyed != 0) {
      if (t.a < 0.5) discard;
      t.rgb /= t.a;
      t.a = 1.0;
    }
    if (blendMode == 2) c = vec4(t.rgb * color.rgb, useTexture == 2 ? t.a : color.a);
    else if (blendMode == 3) c.rgb = mix(c.rgb, t.rgb, t.a);
    else if (blendMode == 4) c *= t;
    else if (blendMode == 8) c.rgb += t.rgb;
    else c = t;
  }
  if (alphaTest != 0 && c.a < alphaRef) discard;
  if (fogEnabled != 0) c.rgb = mix(fogColor, c.rgb, fog);
  pixel = c;
}`;

export const screenVertex = `#version 300 es
out vec2 uv;
void main() {
  uv = vec2((gl_VertexID << 1) & 2, gl_VertexID & 2);
  gl_Position = vec4(uv * 2.0 - 1.0, 0.0, 1.0);
}`;

export const screenFragment = `#version 300 es
precision highp float;
uniform sampler2D image;
uniform int samples;
uniform vec2 footprint;
in vec2 uv;
out vec4 pixel;
void main() {
  if (samples <= 1) { pixel = vec4(texture(image, uv).rgb, 1.0); return; }
  vec3 sum = vec3(0.0);
  float n = float(samples);
  for (int y=0;y<samples;y++) for (int x=0;x<samples;x++) {
    vec2 d = (vec2(float(x),float(y)) + 0.5) / n - 0.5;
    sum += texture(image, uv + d * footprint).rgb;
  }
  pixel = vec4(sum / (n*n), 1.0);
}`;

export function compile(gl, vs, fs) {
  const program = gl.createProgram();
  for (const [type, source] of [[gl.VERTEX_SHADER, vs], [gl.FRAGMENT_SHADER, fs]]) {
    const shader = gl.createShader(type);
    gl.shaderSource(shader, source);
    gl.compileShader(shader);
    if (!gl.getShaderParameter(shader, gl.COMPILE_STATUS)) throw new Error(gl.getShaderInfoLog(shader));
    gl.attachShader(program, shader);
    gl.deleteShader(shader);
  }
  gl.linkProgram(program);
  if (!gl.getProgramParameter(program, gl.LINK_STATUS)) throw new Error(gl.getProgramInfoLog(program));
  const uniforms = {};
  const count = gl.getProgramParameter(program, gl.ACTIVE_UNIFORMS);
  for (let i=0; i<count; i++) {
    const {name} = gl.getActiveUniform(program, i);
    uniforms[name] = gl.getUniformLocation(program, name);
  }
  return {program, uniforms};
}
