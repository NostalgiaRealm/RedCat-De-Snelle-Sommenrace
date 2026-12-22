
/* ==== FUN_0041efe0 @ 0041efe0 ==== 
 * signature: undefined __cdecl FUN_0041efe0(int param_1)
 * body: 0041efe0-0041f0d4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041efe0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar4;
  longlong lVar5;
  
  iVar2 = param_1 * 0xa9;
  iVar3 = *(int *)(iVar2 + 0xc + DAT_005304e8) * 0x44;
  iVar1 = iVar3 + DAT_004cdc50;
  FUN_00464af0(0x509578);
  lVar5 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar5;
  *(float *)(iVar2 + 0x6c + DAT_005304e8) =
       (float)(int)(-0x1000 / (longlong)*(int *)(iVar3 + 0x34 + DAT_004cdc50));
  *(undefined4 *)(iVar2 + 0x68 + DAT_005304e8) = 0;
  *(undefined4 *)(iVar2 + 0x70 + DAT_005304e8) = 0;
  iVar1 = DAT_004cdc50;
  lVar5 = __ftol();
  *(int *)(iVar3 + 0x24 + iVar1) = (int)lVar5;
  if ((extraout_ST1 == (float10)0.0) && (extraout_ST0 == (float10)0.0)) {
    return;
  }
  fVar4 = (float10)fpatan(extraout_ST0,extraout_ST1);
  *(float *)(iVar3 + 0x1c + DAT_004cdc50) =
       (float)(((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_004c2d1c) /
              (float10)6.2831855);
  return;
}


