
/* ==== FUN_00460e1a @ 00460e1a ==== 
 * signature: undefined __stdcall FUN_00460e1a(void)
 * body: 00460e1a-00460e8a
 */

void FUN_00460e1a(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  FUN_004659d0(s_releasing_lights_0049fd00);
  FUN_00464c3e();
  FUN_004659d0(s_releasing_materials_0049fd14);
  FUN_0045fa76();
  FUN_004659d0(s_releasing_viewport_0049fd2c);
  FUN_00460fc0();
  FUN_004659d0(s_releasing_zbuffer_0049fd40);
  FUN_00460db6(extraout_ECX);
  FUN_004659d0(s_releasing_d3d_device_0049fd54);
  FUN_0045e7b9();
  FUN_004659d0(s_releasing_d3dlib_done_0049fd6c);
  FUN_00460989(extraout_ECX_00);
  return;
}


