
/* ==== FUN_0042b7c0 @ 0042b7c0 ==== 
 * signature: undefined __stdcall FUN_0042b7c0(void)
 * body: 0042b7c0-0042b840
 */

void FUN_0042b7c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_004736a0 != 0) {
    if (*(int *)(DAT_004736a0 + 8) != -1) {
      iVar3 = 0;
      iVar2 = DAT_004736a0;
      do {
        iVar1 = *(int *)(iVar3 + 8 + iVar2);
        if ((iVar1 == -1) || ((&DAT_00482978)[iVar1 * 0x19] == '\0')) {
          FUN_00423d00((byte *)s__s__d_____destroy_form__Unused_c_00466978);
          iVar2 = DAT_004736a0;
        }
        else if (*(code **)(&DAT_0048297d + iVar1 * 0x19) != (code *)0x0) {
          (**(code **)(&DAT_0048297d + iVar1 * 0x19))(iVar3 + iVar2);
          iVar2 = DAT_004736a0;
        }
        iVar1 = iVar3 + 0x24;
        iVar3 = iVar3 + 0x1c;
      } while (*(int *)(iVar1 + iVar2) != -1);
    }
    DAT_004736a0 = 0;
    DAT_0047369c = 0;
  }
  return;
}


