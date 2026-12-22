
/* ==== FUN_0043e9d0 @ 0043e9d0 ==== 
 * signature: undefined __fastcall FUN_0043e9d0(int * param_1)
 * body: 0043e9d0-0043eaca
 */

void __fastcall FUN_0043e9d0(int *param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00481b0c;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  if (param_1[3] == 1) {
    ExceptionList = &local_c;
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_00471e80(iVar1,0x70,*(int *)(iVar1 + -4),FUN_0043e420);
      FUN_004717a0((undefined *)(iVar1 + -4));
    }
  }
  if (param_1[3] != 0) {
    FUN_004717a0((undefined *)param_1[4]);
    param_1[3] = 0;
  }
  local_4 = 0xffffffff;
  if (param_1[3] == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_00471e80(iVar1,0x70,*(int *)(iVar1 + -4),FUN_0043e420);
      FUN_004717a0((undefined *)(iVar1 + -4));
    }
  }
  if (param_1[3] != 0) {
    FUN_004717a0((undefined *)param_1[4]);
    param_1[3] = 0;
  }
  ExceptionList = local_c;
  return;
}


