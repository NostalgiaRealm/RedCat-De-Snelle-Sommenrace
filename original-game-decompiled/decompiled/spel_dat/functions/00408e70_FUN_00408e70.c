
/* ==== FUN_00408e70 @ 00408e70 ==== 
 * signature: undefined __cdecl FUN_00408e70(int param_1)
 * body: 00408e70-00408f30
 */

void __cdecl FUN_00408e70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&DAT_004cad70)[param_1 * 9];
  iVar1 = *(int *)(iVar3 * 0xc4 + 0x24 + DAT_00509728);
  iVar2 = FUN_0043cb70(*(int *)(&DAT_004cad84 + param_1 * 0x24));
  if (*(int *)(&DAT_004cad80 + param_1 * 0x24) == *(int *)(&DAT_00504934 + iVar2 * 0x340)) {
    *(undefined4 *)(iVar3 * 0xc4 + 0xa0 + DAT_00509728) = 0;
    iVar3 = iVar1 * 0x50 + DAT_0050b3e0;
    if ((((*(int *)(iVar3 + 0x24) < 2) && (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != -1)) &&
        (iVar3 = iVar3 * 0x50 + DAT_0050b3e0, *(int *)(iVar3 + 0x24) < 1)) &&
       ((iVar3 = *(int *)(iVar3 + 0x20), iVar3 != -1 &&
        (*(int *)(iVar3 * 0x50 + 0x24 + DAT_0050b3e0) < 1)))) {
      (&DAT_004cad74)[param_1 * 9] = 0;
      *(undefined4 *)(DAT_00509728 + 0x98 + (&DAT_004cad70)[param_1 * 9] * 0xc4) = 0x41200000;
    }
  }
  return;
}


