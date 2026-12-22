
/* ==== FUN_0042aa7c @ 0042aa7c ==== 
 * signature: undefined __cdecl FUN_0042aa7c(int param_1, int param_2, undefined1 param_3)
 * body: 0042aa7c-0042abfd
 */

void __cdecl FUN_0042aa7c(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  if (DAT_0046ac3c == 1) {
    FUN_004265ba((byte *)s__s__d_____set_mouse_anim__You_ca_0046ae60);
  }
  if ((param_1 < 0) || (DAT_00471738 <= param_1)) {
    FUN_004265ba((byte *)s__s__d_____set_mouse_anim__illega_0046aeb4);
  }
  if ((param_2 < 0) || (*(int *)(DAT_0047cf30 + param_1 * 0xc) <= param_2)) {
    FUN_004265ba((byte *)s__s__d_____set_mouse_anim__illega_0046af1c);
  }
  iVar1 = *(int *)(*(int *)(DAT_0047cf30 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_0046f1e4 <= iVar1)) {
    FUN_004265ba((byte *)s__s__d_____set_mouse_anim__image___0046af84);
  }
  if (*(int *)(DAT_0047cb28 + iVar1 * 0x20) == 0) {
    FUN_004265ba((byte *)s__s__d_____set_mouse_anim__mouse_i_0046afd4);
  }
  if ((0x40 < *(int *)(DAT_0047cb28 + 8 + iVar1 * 0x20)) ||
     (0x40 < *(int *)(DAT_0047cb28 + 0xc + iVar1 * 0x20))) {
    FUN_004265ba((byte *)s__s__d_____set_mouse_anim__mouse_a_0046b038);
  }
  DAT_0046ac34 = param_1;
  DAT_0046ac38 = param_2;
  DAT_0047c8c8 = param_3;
  DAT_0047c8b4 = 1;
  return;
}


