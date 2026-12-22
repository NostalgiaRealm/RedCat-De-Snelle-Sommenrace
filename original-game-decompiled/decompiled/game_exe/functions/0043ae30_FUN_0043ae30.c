
/* ==== FUN_0043ae30 @ 0043ae30 ==== 
 * signature: undefined __fastcall FUN_0043ae30(int * param_1)
 * body: 0043ae30-0043af2a
 */

void __fastcall FUN_0043ae30(int *param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0047c5ac;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  if (param_1[3] == 1) {
    ExceptionList = &local_c;
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0046d4f0(iVar1,0x70,*(int *)(iVar1 + -4),FUN_0043a880);
      FUN_0046cd30((undefined *)(iVar1 + -4));
    }
  }
  if (param_1[3] != 0) {
    FUN_0046cd30((undefined *)param_1[4]);
    param_1[3] = 0;
  }
  local_4 = 0xffffffff;
  if (param_1[3] == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0046d4f0(iVar1,0x70,*(int *)(iVar1 + -4),FUN_0043a880);
      FUN_0046cd30((undefined *)(iVar1 + -4));
    }
  }
  if (param_1[3] != 0) {
    FUN_0046cd30((undefined *)param_1[4]);
    param_1[3] = 0;
  }
  ExceptionList = local_c;
  return;
}


