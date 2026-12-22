
/* ==== FUN_004669d0 @ 004669d0 ==== 
 * signature: undefined __cdecl FUN_004669d0(int param_1, int param_2)
 * body: 004669d0-00466a39
 */

void __cdecl FUN_004669d0(int param_1,int param_2)

{
  if (DAT_0050abb2 == 0) {
    FUN_00483530((byte *)s_drawing_object_textured_004c0d5c);
    FUN_00466b90(param_1,param_2);
  }
  else {
    FUN_00483530((byte *)s_drawing_normal_004c0d4c);
    FUN_00466a40(param_1,param_2);
  }
  FUN_00464c10(&DAT_00509590);
  FUN_00483530((byte *)s_Ready_drawing_004c0d3c);
  return;
}


