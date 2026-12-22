
/* ==== FUN_00402bb0 @ 00402bb0 ==== 
 * signature: undefined4 __cdecl FUN_00402bb0(float param_1)
 * body: 00402bb0-00402d8d
 */

undefined4 __cdecl FUN_00402bb0(float param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  int iVar4;
  
  if (DAT_004dcfa8 == 1) {
    FUN_004659d0(s_HANDLE_COP_AI__object__d__00487854);
    iVar4 = *(int *)((int)param_1 * 0xb0 + 0xc + DAT_004e6030) * 0x6c;
    iVar1 = *(int *)(DAT_004a87c0 + 0x44 + iVar4);
    FUN_004659d0(s_target____d__00487870);
    FUN_004659d0(s_player____d__00487880);
    FUN_00409610((int)param_1);
    if (*(int *)(DAT_004a87c0 + 0x2c + iVar4) == 0) {
      switch(*(undefined4 *)(DAT_004a7e00 + iVar1 * 0x20)) {
      case 0:
        FUN_004659d0(s_On_the_lookout_00487890);
        uVar3 = FUN_00402db0((int)param_1,iVar1);
        FUN_00410240();
        return uVar3;
      case 1:
        FUN_004659d0(s_Object__d__cop__d__004878a4);
        FUN_004659d0(s_In_pursuit_of_suspect_004878b8);
        uVar3 = FUN_00402ee0(param_1,iVar1);
        FUN_00410240();
        return uVar3;
      case 2:
        FUN_004659d0(s_Got_him__004878d0);
        uVar3 = FUN_004034d0(param_1,iVar1);
        FUN_00410240();
        return uVar3;
      case 3:
        FUN_004659d0(s_Quiting_chase__004878dc);
        uVar3 = FUN_00403590(param_1);
        FUN_00410240();
        return uVar3;
      case 4:
        FUN_004659d0(s_Calling_it_quits_for_today__004878f0);
        uVar3 = FUN_004035b0((int)param_1);
        FUN_00410240();
        return uVar3;
      default:
        FUN_00465b80(s__s__d___Cop_state__d_corrupted__00487940);
      }
    }
    FUN_00410240();
    return 1;
  }
  FUN_0040a1b0((int)param_1);
  bVar2 = FUN_00403b50((int)param_1);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_00413b40((int)param_1);
  }
  return 0;
}


