
/* ==== FUN_0041dc20 @ 0041dc20 ==== 
 * signature: undefined4 __cdecl FUN_0041dc20(int param_1)
 * body: 0041dc20-0041dd20
 */

undefined4 __cdecl FUN_0041dc20(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(DAT_0050ce28 + 0xc + param_1 * 0xa9) * 0x44;
  *(int *)(DAT_004ab190 + 0x28 + iVar3) =
       *(int *)(DAT_004ab190 + 0x28 + iVar3) +
       (int)(0x1000 / (longlong)*(int *)(DAT_004ab190 + 0x34 + iVar3));
  if (0x7fe < *(int *)(DAT_004ab190 + 0x28 + iVar3)) {
    *(undefined4 *)(DAT_004ab190 + 0x28 + iVar3) = 0;
  }
  iVar4 = *(int *)(DAT_004ab190 + 0x24 + iVar3);
  fVar1 = *(float *)(DAT_004ab190 + iVar3 + 0x10);
  if (0x19 < iVar4) {
    iVar2 = (int)(0x3c / (longlong)*(int *)(DAT_004ab190 + 0x34 + iVar3));
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    *(int *)(DAT_004ab190 + 0x24 + iVar3) = iVar4 - iVar2;
  }
  *(float *)(DAT_0050ce28 + 0x54 + param_1 * 0xa9) =
       *(float *)(DAT_0050ce78 + (*(uint *)(DAT_004ab190 + 0x28 + iVar3) & DAT_0049d8b4) * 4) *
       (float)*(int *)(DAT_004ab190 + 0x24 + iVar3) + fVar1;
  iVar4 = *(int *)(DAT_004ab190 + 0x40 + iVar3) + 1;
  *(int *)(DAT_004ab190 + 0x40 + iVar3) = iVar4;
  if (*(int *)(DAT_004ab190 + 0x34 + iVar3) <= iVar4) {
    FUN_0041daf0(param_1);
  }
  return 1;
}


