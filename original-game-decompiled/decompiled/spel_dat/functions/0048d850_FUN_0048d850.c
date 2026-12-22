
/* ==== FUN_0048d850 @ 0048d850 ==== 
 * signature: undefined __stdcall FUN_0048d850(void)
 * body: 0048d850-0048d8d0
 */

void FUN_0048d850(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00540478 != 0) {
    if (*(int *)(DAT_00540478 + 8) != -1) {
      iVar3 = 0;
      iVar2 = DAT_00540478;
      do {
        iVar1 = *(int *)(iVar3 + 8 + iVar2);
        if ((iVar1 == -1) || ((&DAT_005405f8)[iVar1 * 0x19] == '\0')) {
          FUN_00483730((byte *)s__s__d_____destroy_form__Unused_c_004c7e48);
          iVar2 = DAT_00540478;
        }
        else if (*(code **)(&DAT_005405fd + iVar1 * 0x19) != (code *)0x0) {
          (**(code **)(&DAT_005405fd + iVar1 * 0x19))(iVar3 + iVar2);
          iVar2 = DAT_00540478;
        }
        iVar1 = iVar3 + 0x24;
        iVar3 = iVar3 + 0x1c;
      } while (*(int *)(iVar1 + iVar2) != -1);
    }
    DAT_00540478 = 0;
    DAT_00540474 = 0;
  }
  return;
}


