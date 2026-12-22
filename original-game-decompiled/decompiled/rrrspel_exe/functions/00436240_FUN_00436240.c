
/* ==== FUN_00436240 @ 00436240 ==== 
 * signature: undefined __fastcall FUN_00436240(int param_1)
 * body: 00436240-00436315
 */

void __fastcall FUN_00436240(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004817d6;
  iVar1 = *(int *)(param_1 + 8);
  local_c = ExceptionList;
  ExceptionList = &local_c;
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != iVar1; iVar2 = iVar2 + 0x3c) {
    local_4 = 1;
    FUN_00436490(*(int *)(iVar2 + 0x2c),*(int *)(iVar2 + 0x30));
    FUN_004364c0(*(undefined **)(iVar2 + 0x2c));
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    local_4 = local_4 & 0xffffff00;
    FUN_00436440((void *)(iVar2 + 0x14),'\x01');
    local_4 = 0xffffffff;
    FUN_00436440((void *)(iVar2 + 4),'\x01');
  }
  FUN_004717a0(*(undefined **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  ExceptionList = local_c;
  return;
}


