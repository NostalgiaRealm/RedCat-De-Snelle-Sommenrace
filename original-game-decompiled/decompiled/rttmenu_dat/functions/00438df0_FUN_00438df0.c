
/* ==== FUN_00438df0 @ 00438df0 ==== 
 * signature: undefined4 __fastcall FUN_00438df0(int * param_1)
 * body: 00438df0-00438f2c
 */

/* WARNING: Removing unreachable block (ram,0x00438ec6) */

uint __fastcall FUN_00438df0(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_EBX;
  int *unaff_EBP;
  undefined4 uStack_24;
  int *piStack_1c;
  void *local_18;
  void *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044ac70;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = FUN_00439050(param_1,&local_10);
  local_18 = (void *)*puVar1;
  local_4 = 0;
  piVar2 = FUN_00439020(param_1,(int *)&local_14);
  puVar1 = (undefined4 *)*piVar2;
  local_4._0_1_ = 1;
  uVar3 = (**(code **)(*param_1 + 0x50))();
  piStack_1c = (int *)0x0;
  local_4 = CONCAT31(local_4._1_3_,3);
  iVar4 = (**(code **)*puVar1)(puVar1,&DAT_0044de18,&piStack_1c);
  if ((-1 < iVar4) &&
     (iVar4 = (**(code **)(*unaff_EBX + 0x10))(unaff_EBX,uVar3,&stack0xffffffd4), -1 < iVar4)) {
    iVar4 = (**(code **)(*unaff_EBP + 0x14))(unaff_EBP,uStack_24,param_1 + 0xd);
  }
  local_10._0_1_ = 2;
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  local_10._0_1_ = 1;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  local_10 = 0xffffffff;
  uVar3 = 0;
  if (piStack_1c != (int *)0x0) {
    uVar3 = (**(code **)(*piStack_1c + 8))(piStack_1c);
  }
  if (-1 < iVar4) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    ExceptionList = local_18;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar5 = FUN_00423d00((byte *)s__s__d____Not_succeeded_advising_f_004697a4);
  ExceptionList = local_14;
  return uVar5 & 0xffffff00;
}


