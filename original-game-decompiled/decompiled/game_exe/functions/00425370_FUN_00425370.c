
/* ==== FUN_00425370 @ 00425370 ==== 
 * signature: undefined __cdecl FUN_00425370(int param_1)
 * body: 00425370-00425425
 */

void __cdecl FUN_00425370(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = FUN_00425310(param_1);
  iVar2 = *(int *)(&DAT_004cf894 + iVar2 * 300) % 5;
  if (2 < iVar2) {
    iVar2 = 4 - iVar2;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (2 < iVar2) {
    iVar2 = 2;
  }
  iVar4 = 0;
  puVar5 = &DAT_0048a6a4 + iVar2 * 0xc;
  do {
    iVar2 = FUN_00425340(iVar4);
    iVar3 = FUN_00425310(param_1);
    *(undefined4 *)(&DAT_004cf7d0 + iVar3 * 300 + iVar2 * 0x20) = puVar5[-1];
    iVar2 = FUN_00425340(iVar4);
    iVar3 = FUN_00425310(param_1);
    uVar1 = *puVar5;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 2;
    *(undefined4 *)(&DAT_004cf7d4 + iVar3 * 300 + iVar2 * 0x20) = uVar1;
  } while (iVar4 < 6);
  return;
}


