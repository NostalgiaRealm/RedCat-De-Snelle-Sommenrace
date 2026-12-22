
/* ==== FUN_00404abc @ 00404abc ==== 
 * signature: undefined __cdecl FUN_00404abc(int param_1, int param_2, undefined1 param_3)
 * body: 00404abc-00404c3d
 */

void __cdecl FUN_00404abc(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  if (DAT_0042df74 == 1) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__You_ca_0042e198);
  }
  if ((param_1 < 0) || (DAT_00434bec <= param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__illega_0042e1ec);
  }
  if ((param_2 < 0) || (*(int *)(DAT_0043d820 + param_1 * 0xc) <= param_2)) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__illega_0042e254);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043d820 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_00431b34 <= iVar1)) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__image___0042e2bc);
  }
  if (*(int *)(DAT_0043d6b0 + iVar1 * 0x20) == 0) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__mouse_i_0042e30c);
  }
  if ((0x40 < *(int *)(DAT_0043d6b0 + 8 + iVar1 * 0x20)) ||
     (0x40 < *(int *)(DAT_0043d6b0 + 0xc + iVar1 * 0x20))) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__mouse_a_0042e370);
  }
  DAT_0042df6c = param_1;
  DAT_0042df70 = param_2;
  DAT_0043846c = param_3;
  DAT_00438458 = 1;
  return;
}


