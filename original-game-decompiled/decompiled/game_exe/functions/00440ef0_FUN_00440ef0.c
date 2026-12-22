
/* ==== FUN_00440ef0 @ 00440ef0 ==== 
 * signature: undefined __cdecl FUN_00440ef0(int param_1, int param_2)
 * body: 00440ef0-00440f66
 */

void __cdecl FUN_00440ef0(int param_1,int param_2)

{
  if (DAT_004dfbaa == 0) {
    FUN_00461040(s_drawing_object_textured_00493e3c);
    FUN_004410c0(param_1,param_2);
    FUN_00461040(s_Ready_drawing_00493e2c);
    return;
  }
  FUN_00461040(s_drawing_normal_00493e1c);
  FUN_00440f70(param_1,param_2);
  FUN_00461040(s_Ready_drawing_00493e2c);
  return;
}


