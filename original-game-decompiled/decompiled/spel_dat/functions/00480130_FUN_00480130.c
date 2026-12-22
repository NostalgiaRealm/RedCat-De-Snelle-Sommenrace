
/* ==== FUN_00480130 @ 00480130 ==== 
 * signature: undefined __stdcall FUN_00480130(void)
 * body: 00480130-0048018c
 */

void FUN_00480130(void)

{
  FUN_00483530((byte *)s_releasing_lights_004c42f4);
  FUN_00483380();
  FUN_00483530((byte *)s_releasing_materials_004c42dc);
  FUN_0047f410();
  FUN_00483530((byte *)s_releasing_viewport_004c42c8);
  FUN_004802e0();
  FUN_00483530((byte *)s_releasing_zbuffer_004c42b4);
  FUN_004800e0();
  FUN_00483530((byte *)s_releasing_d3d_device_004c429c);
  FUN_0047e580();
  FUN_00483530((byte *)s_releasing_d3dlib_done_004c4284);
  FUN_0047fc80();
  return;
}


