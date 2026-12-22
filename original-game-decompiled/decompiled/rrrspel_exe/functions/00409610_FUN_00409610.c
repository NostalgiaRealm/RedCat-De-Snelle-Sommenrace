
/* ==== FUN_00409610 @ 00409610 ==== 
 * signature: undefined __cdecl FUN_00409610(int param_1)
 * body: 00409610-004097ff
 */

void __cdecl FUN_00409610(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar2 = param_1 * 0xb0;
  iVar3 = *(int *)(DAT_004e6030 + 0xc + iVar2);
  FUN_004659d0(s_FRAME___06d__00489974);
  FUN_004659d0(s_Checking_collisions_for_object___00489984);
  iVar3 = iVar3 * 0x6c;
  if (*(int *)(DAT_004a87c0 + 0x2c + iVar3) == 1) {
    FUN_004659d0(s_AI_Collision__object__d__is_true_004899a8);
    FUN_004659d0(s_Ontrack____d__004899cc);
    if (*(int *)(DAT_004a87c0 + 0x58 + iVar3) == -1) {
      pfVar1 = (float *)(DAT_004a87c0 + 0x50 + iVar3);
      fVar4 = FUN_00445e10(0x4e60c0);
      *pfVar1 = (float)(fVar4 + (float10)*pfVar1);
      if (5.0 < *(float *)(DAT_004a87c0 + 0x50 + iVar3)) {
        *(undefined4 *)(DAT_004a87c0 + 0x58 + iVar3) = 0;
        FUN_00409570(param_1);
        return;
      }
    }
    else {
      if (*(int *)(DAT_004e6030 + 0x3c + iVar2) == 0) {
        FUN_004659d0(s_Object_collision_is_false__004899dc);
        pfVar1 = (float *)(DAT_004a87c0 + 0x30 + iVar3);
        fVar4 = FUN_00445e10(0x4e60c0);
        *pfVar1 = (float)(fVar4 + (float10)*pfVar1);
        FUN_004659d0(s_New_timer_value____f__004899f8);
        FUN_00409480(param_1);
        if (0.5 < *(float *)(DAT_004a87c0 + 0x30 + iVar3)) {
          *(undefined4 *)(DAT_004e6030 + 0x38 + iVar2) = 1;
          *(undefined4 *)(DAT_004a87c0 + 0x2c + iVar3) = 0;
          *(undefined4 *)(DAT_004a87c0 + 0x30 + iVar3) = 0;
          FUN_00409570(param_1);
          *(undefined4 *)(DAT_004a87c0 + 0x58 + iVar3) = 0;
          return;
        }
        *(undefined4 *)(DAT_004a87c0 + 0x58 + iVar3) = 0;
        return;
      }
      FUN_004659d0(s_Object__d_collision_is_true__Res_00489a10);
      *(undefined4 *)(DAT_004a87c0 + 0x30 + iVar3) = 0;
      *(int *)(DAT_004a87c0 + 0x58 + iVar3) = *(int *)(DAT_004a87c0 + 0x58 + iVar3) + 1;
      if (5 < *(int *)(DAT_004a87c0 + 0x58 + iVar3)) {
        *(undefined4 *)(DAT_004e6030 + 0x38 + iVar2) = 1;
        *(undefined4 *)(DAT_004e6030 + 0x84 + iVar2) = 0xc0400000;
        *(undefined4 *)(DAT_004a87c0 + 0x58 + iVar3) = 0xffffffff;
      }
    }
  }
  return;
}


