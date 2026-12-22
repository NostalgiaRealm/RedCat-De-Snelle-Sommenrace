
/* ==== FUN_00441680 @ 00441680 ==== 
 * signature: undefined __fastcall FUN_00441680(int * param_1)
 * body: 00441680-00441724
 */

void __fastcall FUN_00441680(int *param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00481be2;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00441a00(param_1);
  local_4 = 0xffffffff;
  if (param_1[3] == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_00471e80(iVar1,0x130,*(int *)(iVar1 + -4),FUN_004411f0);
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


