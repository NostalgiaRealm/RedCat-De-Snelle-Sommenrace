
/* ==== FUN_0048bf80 @ 0048bf80 ==== 
 * signature: undefined __cdecl FUN_0048bf80(uint param_1)
 * body: 0048bf80-0048c02c
 */

void __cdecl FUN_0048bf80(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_005361bc == 0) {
    FUN_00483730((byte *)s__s__d_____draw_mouse__Mouse_is_n_004c78ec);
  }
  if (DAT_004c7588 == 1) {
    FUN_00483730((byte *)s__s__d_____draw_mouse__You_can_t_c_004c78a8);
  }
  if ((DAT_004c7588 == 2) && (DAT_005361c4 == 0)) {
    FUN_00483730((byte *)s__s__d_____draw_mouse__No_mouse_a_004c7874);
  }
  iVar1 = *(int *)(*(int *)(DAT_005360cc + 8 + DAT_004c7580 * 0xc) + 4 + DAT_004c7584 * 8);
  uVar2 = param_1;
  FUN_0048ba20(param_1);
  FUN_00488000(param_1,iVar1,DAT_005361b4,DAT_005361b8,3,uVar2);
  return;
}


