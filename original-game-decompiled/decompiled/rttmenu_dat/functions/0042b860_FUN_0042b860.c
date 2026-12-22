
/* ==== FUN_0042b860 @ 0042b860 ==== 
 * signature: undefined __cdecl FUN_0042b860(int param_1)
 * body: 0042b860-0042b933
 */

void __cdecl FUN_0042b860(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_004736a0 != 0) {
    FUN_0042b7c0();
  }
  DAT_004736a0 = param_1;
  DAT_004662d4 = 0xffffffff;
  DAT_0047369c = 0;
  DAT_004662d8 = 0xffffffff;
  DAT_00473660 = 0;
  DAT_004662dc = GetTickCount();
  if (*(int *)(DAT_004736a0 + 8) != -1) {
    iVar3 = 0;
    iVar2 = DAT_0047369c;
    do {
      DAT_0047369c = iVar2;
      iVar2 = *(int *)(DAT_004736a0 + iVar3 + 8);
      if ((iVar2 == -1) || ((&DAT_00482978)[iVar2 * 0x19] == '\0')) {
        FUN_00423d00((byte *)s__s__d_____destroy_form__Unused_c_00466978);
      }
      else if (*(code **)(&DAT_00482979 + iVar2 * 0x19) != (code *)0x0) {
        (**(code **)(&DAT_00482979 + iVar2 * 0x19))(DAT_004736a0 + iVar3,iVar4);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar3 + 0x24;
      iVar3 = iVar3 + 0x1c;
      iVar2 = DAT_0047369c + 1;
    } while (*(int *)(iVar1 + DAT_004736a0) != -1);
    return;
  }
  DAT_0047369c = DAT_0047369c + -1;
  return;
}


