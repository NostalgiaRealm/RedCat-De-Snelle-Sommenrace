
/* ==== FUN_00445a90 @ 00445a90 ==== 
 * signature: undefined __fastcall FUN_00445a90(int * param_1)
 * body: 00445a90-00445b6c
 */

void __fastcall FUN_00445a90(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piStack_1c;
  int *piStack_18;
  int local_14;
  int *local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a538;
  local_c = ExceptionList;
  if ((char)param_1[0xc] != '\0') {
    ExceptionList = &local_c;
    piVar2 = FUN_00445b80(param_1,(int *)&local_10);
    local_14 = param_1[0xd];
    puVar1 = (undefined4 *)*piVar2;
    local_4 = 0;
    uVar3 = (**(code **)(*param_1 + 0x50))();
    piStack_18 = (int *)0x0;
    piStack_1c = (int *)0x0;
    local_4 = CONCAT31(local_4._1_3_,2);
    iVar4 = (**(code **)*puVar1)(puVar1,&DAT_0045d238,&piStack_18);
    if (-1 < iVar4) {
      iVar4 = (**(code **)(*piStack_18 + 0x10))(piStack_18,uVar3,&piStack_1c);
      if (-1 < iVar4) {
        (**(code **)(*piStack_1c + 0x18))(piStack_1c,local_14);
      }
    }
    local_4._0_1_ = 1;
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 8))(piStack_1c);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 8))(piStack_18);
    }
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 8))(local_10);
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  ExceptionList = local_c;
  return;
}


