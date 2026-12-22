
/* ==== FUN_00445b10 @ 00445b10 ==== 
 * signature: undefined __fastcall FUN_00445b10(int param_1)
 * body: 00445b10-00445c2b
 */

void __fastcall FUN_00445b10(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049dd31;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0048f970(*(LPVOID *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar2 = *(int *)(param_1 + 8);
  for (iVar4 = *(int *)(param_1 + 4); iVar4 != iVar2; iVar4 = iVar4 + 0x70) {
    iVar1 = iVar4 + 0x34;
    local_4 = 2;
    bVar3 = FUN_00442990(iVar1);
    while (!bVar3) {
      FUN_00433dc0(iVar1);
      bVar3 = FUN_00442990(iVar1);
    }
    local_4._1_3_ = (uint3)((uint)local_4 >> 8);
    local_4._0_1_ = 1;
    FUN_00442960(*(int *)(iVar4 + 0x28),*(int *)(iVar4 + 0x2c));
    FUN_00459730(*(LPVOID *)(iVar4 + 0x28));
    *(undefined4 *)(iVar4 + 0x28) = 0;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_0040b210((void *)(iVar4 + 0x14),'\x01');
    local_4 = 0xffffffff;
    FUN_0040b210((void *)(iVar4 + 4),'\x01');
  }
  FUN_0048f970(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  ExceptionList = local_c;
  return;
}


