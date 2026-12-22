
/* ==== FUN_0048d8e5 @ 0048d8e5 ==== 
 * signature: undefined __cdecl FUN_0048d8e5(int param_1)
 * body: 0048d8e5-0048d9b3
 */

void __cdecl FUN_0048d8e5(int param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (in_EAX != 0) {
    FUN_0048d850();
  }
  DAT_00540478 = param_1;
  DAT_004c7bac = 0xffffffff;
  DAT_00540474 = 0;
  DAT_004c7bb0 = 0xffffffff;
  DAT_00540438 = 0;
  DAT_004c7bb4 = GetTickCount();
  if (*(int *)(DAT_00540478 + 8) != -1) {
    iVar3 = 0;
    iVar2 = DAT_00540474;
    do {
      DAT_00540474 = iVar2;
      iVar2 = *(int *)(DAT_00540478 + iVar3 + 8);
      if ((iVar2 == -1) || ((&DAT_005405f8)[iVar2 * 0x19] == '\0')) {
        FUN_00483730((byte *)s__s__d_____destroy_form__Unused_c_004c7e48);
      }
      else if (*(code **)(&DAT_005405f9 + iVar2 * 0x19) != (code *)0x0) {
        (**(code **)(&DAT_005405f9 + iVar2 * 0x19))(DAT_00540478 + iVar3,iVar4);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar3 + 0x24;
      iVar3 = iVar3 + 0x1c;
      iVar2 = DAT_00540474 + 1;
    } while (*(int *)(iVar1 + DAT_00540478) != -1);
    return;
  }
  DAT_00540474 = DAT_00540474 + -1;
  return;
}


