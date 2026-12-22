
/* ==== FUN_0043a650 @ 0043a650 ==== 
 * signature: undefined4 __fastcall FUN_0043a650(void * param_1)
 * body: 0043a650-0043a770
 */

/* WARNING: Removing unreachable block (ram,0x0043a72a) */

uint __fastcall FUN_0043a650(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *unaff_EBX;
  int *unaff_EBP;
  int *piStack_20;
  void *local_18;
  void *local_14;
  int local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044af00;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = FUN_0043a8d0(param_1,&local_10);
  uVar1 = *puVar2;
  local_4 = 0;
  piVar3 = FUN_0043a850(param_1,(int *)&local_14);
  local_18 = (void *)0x0;
  local_4 = CONCAT31(local_4._1_3_,3);
  iVar4 = (*(code *)**(undefined4 **)*piVar3)((undefined4 *)*piVar3,&DAT_0044de18,&local_18);
  if ((-1 < iVar4) &&
     (iVar4 = (**(code **)(*unaff_EBX + 0x10))(unaff_EBX,&DAT_0044d008,&stack0xffffffd8), -1 < iVar4
     )) {
    iVar4 = (**(code **)(*unaff_EBP + 0x14))(unaff_EBP,uVar1,(int)param_1 + 0x10);
  }
  local_10._0_1_ = 2;
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  local_10._0_1_ = 1;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  local_10 = (uint)local_10._1_3_ << 8;
  if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 8))(piStack_20);
  }
  local_10 = -1;
  if (-1 < iVar4) {
    *(undefined1 *)((int)param_1 + 0xc) = 1;
    ExceptionList = local_18;
    return 1;
  }
  uVar5 = FUN_00423d00((byte *)s_Not_succeeded_advising_for_event_00469830);
  ExceptionList = local_14;
  return uVar5 & 0xffffff00;
}


