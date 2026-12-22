
/* ==== FUN_0041daf0 @ 0041daf0 ==== 
 * signature: undefined __cdecl FUN_0041daf0(int param_1)
 * body: 0041daf0-0041db88
 */

void __cdecl FUN_0041daf0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(DAT_0050ce28 + 0xc + param_1 * 0xa9) * 0x44;
  iVar1 = *(int *)(DAT_004ab190 + 0x38 + iVar3);
  iVar4 = *(int *)(DAT_004ab190 + 0x3c + iVar3) + 1;
  iVar2 = *(int *)(&DAT_0048e378 + iVar1 * 0x2c);
  *(int *)(DAT_004ab190 + 0x3c + iVar3) = iVar4;
  if (iVar2 <= iVar4) {
    FUN_0041d8b0(param_1);
    return;
  }
  iVar1 = *(int *)(&DAT_0048e37c + (*(int *)(DAT_004ab190 + 0x3c + iVar3) + iVar1 * 0xb) * 4);
  if ((code *)(&PTR_FUN_0048e350)[iVar1 * 2] != (code *)0x0) {
    (*(code *)(&PTR_FUN_0048e350)[iVar1 * 2])(param_1);
  }
  *(undefined **)(DAT_0050ce28 + 0x9d + param_1 * 0xa9) = (&PTR_FUN_0048e354)[iVar1 * 2];
  return;
}


