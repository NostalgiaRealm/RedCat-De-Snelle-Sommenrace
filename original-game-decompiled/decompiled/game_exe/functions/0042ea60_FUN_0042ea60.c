
/* ==== FUN_0042ea60 @ 0042ea60 ==== 
 * signature: undefined4 __cdecl FUN_0042ea60(int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 0042ea60-0042ebef
 */

undefined4 __cdecl FUN_0042ea60(int param_1,float param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int local_10 [2];
  int iStack_8;
  float fStack_4;
  
  local_10[0] = DAT_004d5be8;
  if (param_2 == 0.0) {
    FUN_004611f0(s__object_flyup_check_collision__m_0048e78c);
  }
  iVar2 = FUN_0042ef30(param_1,local_10);
  if (iVar2 != 0) {
    fStack_4 = *(float *)(iStack_8 * 0xb0 + 0x7c + DAT_004de6c8);
    fVar1 = *(float *)(iStack_8 * 0xb0 + DAT_004de6c8 + 0x84);
    uVar3 = FUN_0046cd00();
    iVar2 = DAT_004de6c8;
    lVar6 = __ftol();
    uVar3 = (int)lVar6 + (0x7d - (int)uVar3 % 0xfa);
    if (DAT_0049628c < (int)uVar3) {
      uVar3 = uVar3 - DAT_0049628c;
    }
    iVar5 = (uVar3 & DAT_00496294) * 4;
    iVar4 = param_1 * 0xb0;
    *(float *)(iVar2 + 0x7c + iVar4) =
         *(float *)(DAT_00505558 + iVar5) * fStack_4 -
         *(float *)(DAT_00505510 + iVar5) * fVar1 * 1.5;
    iVar2 = (uVar3 & DAT_00496294) * 4;
    *(float *)(DAT_004de6c8 + 0x84 + iVar4) =
         *(float *)(DAT_00505510 + iVar2) * fStack_4 -
         *(float *)(DAT_00505558 + iVar2) * fVar1 * -1.5;
    *(float *)(DAT_004de6c8 + 0x80 + iVar4) = (fStack_4 + fVar1) / param_4;
    *(undefined4 *)(DAT_004de6c8 + 0x30 + iVar4) = 0x3f800000;
    *(undefined4 *)(DAT_004de6c8 + 0x10 + iVar4) = 1;
    return 1;
  }
  return 0;
}


