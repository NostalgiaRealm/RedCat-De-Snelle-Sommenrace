
/* ==== FUN_00426ab0 @ 00426ab0 ==== 
 * signature: undefined __cdecl FUN_00426ab0(uint param_1)
 * body: 00426ab0-00426b5c
 */

void __cdecl FUN_00426ab0(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00473520 == 0) {
    FUN_00423d00((byte *)s__s__d_____draw_mouse__Mouse_is_n_004652e4);
  }
  if (DAT_00464d60 == 1) {
    FUN_00423d00((byte *)s__s__d_____draw_mouse__You_can_t_c_004652a0);
  }
  if ((DAT_00464d60 == 2) && (DAT_00473528 == 0)) {
    FUN_00423d00((byte *)s__s__d_____draw_mouse__No_mouse_a_0046526c);
  }
  iVar1 = *(int *)(*(int *)(DAT_00473560 + 8 + DAT_00464d58 * 0xc) + 4 + DAT_00464d5c * 8);
  uVar2 = param_1;
  FUN_00426550(param_1);
  FUN_00427340(param_1,iVar1,DAT_00473518,DAT_0047351c,3,uVar2);
  return;
}


