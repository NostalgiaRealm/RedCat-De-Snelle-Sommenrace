
/* ==== FUN_00426340 @ 00426340 ==== 
 * signature: undefined __cdecl FUN_00426340(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6)
 * body: 00426340-00426479
 */

void __cdecl
FUN_00426340(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6)

{
  int iVar1;
  
  if (DAT_00464d60 == 1) {
    FUN_00423d00((byte *)s__s__d_____set_mouse_anim__You_ca_004650b0);
  }
  if ((param_1 < 0) || (DAT_004656e4 <= param_1)) {
    FUN_00423d00((byte *)s__s__d_____set_mouse_anim__illega_00465054);
  }
  if ((param_3 < 0) || (*(int *)(param_1 * 0xc + DAT_00473560) <= param_3)) {
    FUN_00423d00((byte *)s__s__d_____set_mouse_anim__illega_00464ff8);
  }
  iVar1 = *(int *)(*(int *)(param_1 * 0xc + 8 + DAT_00473560) + 4 + param_3 * 8);
  if ((iVar1 < 0) || (DAT_004660bc <= iVar1)) {
    FUN_00423d00((byte *)s__s__d_____set_mouse_anim__image___00464fb4);
  }
  iVar1 = iVar1 * 0x20;
  if (*(int *)(iVar1 + DAT_00473648) == 0) {
    FUN_00423d00((byte *)s__s__d_____set_mouse_anim__mouse_i_00464f5c);
  }
  if ((0x40 < *(int *)(iVar1 + 8 + DAT_00473648)) || (0x40 < *(int *)(iVar1 + 0xc + DAT_00473648)))
  {
    FUN_00423d00((byte *)s__s__d_____set_mouse_anim__mouse_a_00464f0c);
  }
  DAT_00464d5c = param_3;
  DAT_00464d58 = param_1;
  DAT_0047353c = param_6;
  DAT_00473528 = 1;
  return;
}


