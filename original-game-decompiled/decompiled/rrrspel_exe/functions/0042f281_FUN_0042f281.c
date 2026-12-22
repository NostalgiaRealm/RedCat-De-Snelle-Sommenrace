
/* ==== FUN_0042f281 @ 0042f281 ==== 
 * signature: undefined4 __stdcall FUN_0042f281(int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 0042f281-0042f28f
 */

undefined4 FUN_0042f281(int param_1,float param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int aiStack_10 [2];
  int iStack_8;
  float fStack_4;
  
  aiStack_10[0] = DAT_004dd320;
  if (param_2 == 0.0) {
    FUN_00465b80(s__object_flyup_check_collision__m_00495874);
  }
  iVar2 = FUN_0042f760(param_1,aiStack_10);
  if (iVar2 != 0) {
    fStack_4 = *(float *)(iStack_8 * 0xb0 + 0x7c + DAT_004e6030);
    fVar1 = *(float *)(iStack_8 * 0xb0 + DAT_004e6030 + 0x84);
    uVar3 = FUN_00471770();
    iVar2 = DAT_004e6030;
    lVar6 = __ftol();
    uVar3 = (int)lVar6 + (0x7d - (int)uVar3 % 0xfa);
    if (DAT_0049d8ac < (int)uVar3) {
      uVar3 = uVar3 - DAT_0049d8ac;
    }
    iVar5 = (uVar3 & DAT_0049d8b4) * 4;
    iVar4 = param_1 * 0xb0;
    *(float *)(iVar2 + 0x7c + iVar4) =
         *(float *)(DAT_0050cec0 + iVar5) * fStack_4 -
         *(float *)(DAT_0050ce78 + iVar5) * fVar1 * 1.5;
    iVar2 = (uVar3 & DAT_0049d8b4) * 4;
    *(float *)(DAT_004e6030 + 0x84 + iVar4) =
         *(float *)(DAT_0050ce78 + iVar2) * fStack_4 -
         *(float *)(DAT_0050cec0 + iVar2) * fVar1 * -1.5;
    *(float *)(DAT_004e6030 + 0x80 + iVar4) = (fStack_4 + fVar1) / param_4;
    *(undefined4 *)(DAT_004e6030 + 0x30 + iVar4) = 0x3f800000;
    *(undefined4 *)(DAT_004e6030 + 0x10 + iVar4) = 1;
    return 1;
  }
  return 0;
}


