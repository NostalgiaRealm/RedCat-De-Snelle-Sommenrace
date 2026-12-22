
/* ==== FUN_0041e080 @ 0041e080 ==== 
 * signature: undefined __cdecl FUN_0041e080(int param_1)
 * body: 0041e080-0041e176
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041e080(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar4;
  longlong lVar5;
  
  iVar2 = param_1 * 0xa9;
  iVar3 = *(int *)(DAT_0050ce28 + 0xc + iVar2) * 0x44;
  iVar1 = DAT_004ab190 + iVar3;
  FUN_00445e10(0x4e60c0);
  lVar5 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar5;
  *(float *)(DAT_0050ce28 + 0x6c + iVar2) =
       (float)(int)(-0x1000 / (longlong)*(int *)(DAT_004ab190 + 0x34 + iVar3));
  *(undefined4 *)(DAT_0050ce28 + 0x68 + iVar2) = 0;
  *(undefined4 *)(DAT_0050ce28 + 0x70 + iVar2) = 0;
  iVar1 = DAT_004ab190;
  lVar5 = __ftol();
  *(int *)(iVar1 + 0x24 + iVar3) = (int)lVar5;
  if ((extraout_ST1 == (float10)0.0) && (extraout_ST0 == (float10)0.0)) {
    return;
  }
  fVar4 = (float10)fpatan(extraout_ST0,extraout_ST1);
  *(float *)(DAT_004ab190 + 0x1c + iVar3) =
       (float)(((float10)_DAT_0049d8b0 * (fVar4 - (float10)3.1415927 * (float10)0.5)) /
              (float10)6.2831855);
  return;
}


