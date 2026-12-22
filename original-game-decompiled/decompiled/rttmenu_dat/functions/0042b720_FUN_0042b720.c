
/* ==== FUN_0042b720 @ 0042b720 ==== 
 * signature: undefined4 __cdecl FUN_0042b720(int param_1)
 * body: 0042b720-0042b77a
 */

undefined4 __cdecl FUN_0042b720(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(DAT_004736a0 + 8);
  iVar2 = DAT_004736a0;
  while( true ) {
    if (iVar1 == -1) {
      FUN_00423d00((byte *)s__s__d_____get_control_pointer__w_004668f4);
      return 0;
    }
    if (*(int *)(iVar2 + 0x18) == param_1) break;
    iVar1 = *(int *)(iVar2 + 0x24);
    iVar2 = iVar2 + 0x1c;
    iVar3 = iVar3 + 1;
  }
  return *(undefined4 *)(DAT_004736a0 + 0xc + iVar3 * 0x1c);
}


