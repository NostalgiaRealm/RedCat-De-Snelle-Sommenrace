
/* ==== FUN_004054aa @ 004054aa ==== 
 * signature: undefined __thiscall FUN_004054aa(void * this, int param_1)
 * body: 004054aa-00405563
 */

void __thiscall FUN_004054aa(void *this,int param_1)

{
  int iVar1;
  
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__Mouse_is_n_0042ea0c);
  }
  if (DAT_0042df74 == 1) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__You_can_t_c_0042ea48);
  }
  if ((DAT_0042df74 == 2) && (DAT_00438458 == 0)) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__No_mouse_a_0042ea98);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043d820 + 8 + DAT_0042df6c * 0xc) + 4 + DAT_0042df70 * 8);
  FUN_00404e23(param_1);
  FUN_0041053e(param_1,iVar1,DAT_00438448,DAT_0043844c,3);
  return;
}


