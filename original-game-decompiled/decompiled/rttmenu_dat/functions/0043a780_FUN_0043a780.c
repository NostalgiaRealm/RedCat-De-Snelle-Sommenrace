
/* ==== FUN_0043a780 @ 0043a780 ==== 
 * signature: undefined __fastcall FUN_0043a780(void * param_1)
 * body: 0043a780-0043a84d
 */

void __fastcall FUN_0043a780(void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *local_18;
  int *local_14;
  int *local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044af28;
  local_c = ExceptionList;
  if (*(char *)((int)param_1 + 0xc) != '\0') {
    ExceptionList = &local_c;
    piVar2 = FUN_0043a850(param_1,(int *)&local_10);
    uVar1 = *(undefined4 *)((int)param_1 + 0x10);
    local_14 = (int *)0x0;
    local_18 = (int *)0x0;
    local_4 = 2;
    iVar3 = (*(code *)**(undefined4 **)*piVar2)((undefined4 *)*piVar2,&DAT_0044de18,&local_14);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*local_14 + 0x10))(local_14,&DAT_0044d008,&local_18);
      if (-1 < iVar3) {
        (**(code **)(*local_18 + 0x18))(local_18,uVar1);
      }
    }
    local_4._0_1_ = 1;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))(local_18);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 8))(local_14);
    }
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 8))(local_10);
    }
    *(undefined1 *)((int)param_1 + 0xc) = 0;
  }
  ExceptionList = local_c;
  return;
}


