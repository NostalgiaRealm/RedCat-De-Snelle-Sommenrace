
/* ==== FUN_004696e0 @ 004696e0 ==== 
 * signature: undefined __cdecl FUN_004696e0(int param_1)
 * body: 004696e0-0046978f
 */

void __cdecl FUN_004696e0(int param_1)

{
  int iVar1;
  
  if (DAT_0050b130 == 0) {
    FUN_004611f0(s__s__d_____draw_mouse__Mouse_is_n_0049c560);
  }
  if (DAT_0049c21c == 1) {
    FUN_004611f0(s__s__d_____draw_mouse__You_can_t_c_0049c51c);
  }
  if ((DAT_0049c21c == 2) && (DAT_0050b138 == 0)) {
    FUN_004611f0(s__s__d_____draw_mouse__No_mouse_a_0049c4e8);
  }
  iVar1 = *(int *)(*(int *)(DAT_0050b03c + 8 + DAT_0049c214 * 0xc) + 4 + DAT_0049c218 * 8);
  FUN_00469180(param_1);
  FUN_004655c0(param_1,iVar1,DAT_0050b128,DAT_0050b12c,3);
  return;
}


