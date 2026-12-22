
/* ==== FUN_00445980 @ 00445980 ==== 
 * signature: undefined __cdecl FUN_00445980(int param_1)
 * body: 00445980-00445a2e
 */

void __cdecl FUN_00445980(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1 * 0xb0;
  iVar1 = *(int *)(DAT_004e6030 + 0x6c + iVar4);
  if (7 < iVar1) {
    FUN_00465b80(s__s__d____Illegal_amount_of_subob_0049b3d0);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    iVar2 = 0x4c;
    do {
      iVar5 = iVar4 + DAT_004e6030;
      if (*(int *)(iVar5 + 0x6c) <= iVar3) {
        FUN_00465b80(s__s__d____Sub_object_not_yet_init_0049afe0);
      }
      iVar5 = *(int *)(iVar5 + iVar2);
      *(undefined1 *)(DAT_0050ce28 + iVar5 * 0xa9 + 0x90) = 0;
      FUN_00451542(iVar5);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar3 < iVar1);
  }
  *(undefined4 *)(DAT_004e6030 + 0x6c + iVar4) = 0;
  return;
}


