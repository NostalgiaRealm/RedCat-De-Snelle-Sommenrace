
/* ==== FUN_0041d600 @ 0041d600 ==== 
 * signature: undefined __cdecl FUN_0041d600(int param_1)
 * body: 0041d600-0041d698
 */

void __cdecl FUN_0041d600(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(DAT_005054c0 + 0xc + param_1 * 0xa9) * 0x44;
  iVar1 = *(int *)(DAT_004a3a58 + 0x38 + iVar3);
  iVar4 = *(int *)(DAT_004a3a58 + 0x3c + iVar3) + 1;
  iVar2 = *(int *)(&DAT_004872a8 + iVar1 * 0x2c);
  *(int *)(DAT_004a3a58 + 0x3c + iVar3) = iVar4;
  if (iVar2 <= iVar4) {
    FUN_0041d3c0(param_1);
    return;
  }
  iVar1 = *(int *)(&DAT_004872ac + (*(int *)(DAT_004a3a58 + 0x3c + iVar3) + iVar1 * 0xb) * 4);
  if ((code *)(&PTR_FUN_00487280)[iVar1 * 2] != (code *)0x0) {
    (*(code *)(&PTR_FUN_00487280)[iVar1 * 2])(param_1);
  }
  *(undefined **)(DAT_005054c0 + 0x9d + param_1 * 0xa9) = (&PTR_FUN_00487284)[iVar1 * 2];
  return;
}


