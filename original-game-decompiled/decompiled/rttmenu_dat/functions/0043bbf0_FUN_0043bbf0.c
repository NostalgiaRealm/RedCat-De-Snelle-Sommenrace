
/* ==== FUN_0043bbf0 @ 0043bbf0 ==== 
 * signature: undefined __thiscall FUN_0043bbf0(void * this, int * param_1)
 * body: 0043bbf0-0043bd23
 */

void __thiscall FUN_0043bbf0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBP;
  int *unaff_ESI;
  void *pvStack_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044b1f0;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_10 = this;
  if (this != (void *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)this + 4))(this);
  }
  local_4._0_1_ = 1;
  if (this == (void *)0x0) {
    FUN_00423d00((byte *)s__s__d____QI_IUnknown__from_DWebB_00469ab0);
  }
  pvStack_14 = (void *)0x0;
  local_4 = CONCAT31(local_4._1_3_,3);
  iVar2 = (**(code **)*param_1)(param_1,&DAT_0044de18,&pvStack_14);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*unaff_EBP + 0x10))(unaff_EBP,&DAT_0044cfb8,&stack0xffffffdc);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*unaff_ESI + 0x14))(unaff_ESI,this,(int)this + 0x10);
    }
  }
  local_10._0_1_ = 2;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  local_10 = (void *)CONCAT31(local_10._1_3_,1);
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  if (iVar2 < 0) {
    FUN_00423d00((byte *)s___s__d____Not_succeeded_advising_00469a78);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)((int)this + 4) = param_1;
  *(undefined1 *)((int)this + 0xc) = 1;
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  if (this != (void *)0x0) {
    (**(code **)(*(int *)this + 8))(this);
  }
  pvStack_c = (void *)0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1);
  }
  ExceptionList = pvStack_14;
  return;
}


