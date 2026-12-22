
/* ==== FUN_0040f450 @ 0040f450 ==== 
 * signature: undefined4 __cdecl FUN_0040f450(int param_1, undefined4 * param_2)
 * body: 0040f450-0040f4a2
 */

undefined4 __cdecl FUN_0040f450(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = param_1 * 0x50;
  puVar2 = param_2;
  if (0 < *(int *)(DAT_004e7d78 + 0x24 + iVar4)) {
    do {
      uVar1 = FUN_00448d40((void *)(DAT_004e7d78 + iVar4),iVar3);
      *puVar2 = uVar1;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *(int *)(DAT_004e7d78 + 0x24 + iVar4));
  }
  param_2[iVar3] = 0xffffffff;
  return *(undefined4 *)(iVar4 + 0x24 + DAT_004e7d78);
}


