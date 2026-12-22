
/* ==== FUN_0041ea20 @ 0041ea20 ==== 
 * signature: undefined __cdecl FUN_0041ea20(int param_1)
 * body: 0041ea20-0041eaba
 */

void __cdecl FUN_0041ea20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 * 0xa9 + 0xc + DAT_005304e8) * 0x44;
  iVar1 = *(int *)(iVar3 + 0x38 + DAT_004cdc50);
  iVar4 = *(int *)(iVar3 + 0x3c + DAT_004cdc50) + 1;
  iVar2 = *(int *)(&DAT_004abd98 + iVar1 * 0x2c);
  *(int *)(iVar3 + 0x3c + DAT_004cdc50) = iVar4;
  if (iVar2 <= iVar4) {
    FUN_0041e7f0(param_1);
    return;
  }
  iVar1 = *(int *)(&DAT_004abd9c + (*(int *)(iVar3 + 0x3c + DAT_004cdc50) + iVar1 * 0xb) * 4);
  if ((code *)(&PTR_FUN_004abd70)[iVar1 * 2] != (code *)0x0) {
    (*(code *)(&PTR_FUN_004abd70)[iVar1 * 2])(param_1);
  }
  *(undefined **)(param_1 * 0xa9 + 0x9d + DAT_005304e8) = (&PTR_FUN_004abd74)[iVar1 * 2];
  return;
}


