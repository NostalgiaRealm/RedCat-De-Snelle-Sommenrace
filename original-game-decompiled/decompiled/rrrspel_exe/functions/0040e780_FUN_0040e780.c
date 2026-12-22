
/* ==== FUN_0040e780 @ 0040e780 ==== 
 * signature: undefined4 __cdecl FUN_0040e780(float param_1)
 * body: 0040e780-0040e988
 */

undefined4 __cdecl FUN_0040e780(float param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  FUN_00412a40((int)param_1);
  FUN_00412920((int)param_1);
  if (DAT_004dcfac == 0) {
    if (DAT_004dcf10 == 0) {
      return 1;
    }
    iVar4 = (int)param_1 * 0xb0;
    iVar2 = *(int *)(DAT_004e6030 + 0xc + iVar4);
    FUN_004659d0(s_START___>_HANDLE_TRAFFIC_AI_obje_0048a040);
    iVar3 = iVar2 * 0x6c;
    if ((*(int *)(DAT_004a87c0 + 8 + iVar3) == 1) && (DAT_00495b74 != 0)) {
      *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar3) = 0x43fa0000;
      *(undefined4 *)(DAT_004a87c0 + 8 + iVar3) = 0;
      FUN_004659d0(s_Current_ai_state____d__Max_speed_0048a06c);
    }
    FUN_00409610((int)param_1);
    if (*(int *)(DAT_004a87c0 + 0x2c + iVar3) == 0) {
      FUN_004659d0(s_Calling_check_triggers__0048a09c);
      if (*(int *)(DAT_004e6030 + 0x18 + iVar4) != *(int *)(DAT_004e6030 + 0x1c + iVar4)) {
        FUN_00408ff0((int)param_1);
      }
      uVar1 = FUN_004468d0(*(int *)(DAT_004e6030 + 0x18 + iVar4) + 10);
      FUN_00408e10(iVar2,*(int *)(DAT_004e6030 + 0x28 + iVar4),
                   *(undefined4 *)(DAT_004e7d30 + 0xec + uVar1 * 0x984));
      uVar1 = FUN_004468d0(*(int *)(DAT_004e6030 + 0x18 + iVar4) + 10);
      FUN_00408e10(iVar2,*(int *)(DAT_004e6030 + 0x28 + iVar4),
                   *(undefined4 *)(DAT_004e7d30 + 0xf0 + uVar1 * 0x984));
      FUN_004659d0(s_Calling_change_lane__0048a0b8);
      FUN_00403be0(param_1,0,*(uint *)(DAT_004a87c0 + 0x3c + iVar3));
      FUN_004659d0(s_Calling_handle_basic_ai__0048a0d0);
      FUN_00408730((int)param_1);
    }
  }
  else {
    FUN_0040be50((int)param_1);
  }
  FUN_0042ef90((int)param_1);
  FUN_004659d0(s_FINISH__>_HANDLE_TRAFFIC_AI_obje_0048a0ec);
  iVar2 = DAT_0050ce28 + *(int *)((int)param_1 * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  fVar5 = (float10)FUN_00412b60((int)param_1);
  *(float *)(iVar2 + 0x54) = (float)fVar5;
  return 1;
}


