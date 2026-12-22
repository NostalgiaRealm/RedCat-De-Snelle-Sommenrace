
/* ==== FUN_00457d70 @ 00457d70 ==== 
 * signature: undefined1 * __thiscall FUN_00457d70(void * this, undefined1 * param_1, undefined1 * param_2, undefined1 * param_3, undefined1 * param_4, undefined1 * param_5, undefined1 * param_6)
 * body: 00457d70-00457ebd
 */

undefined1 * __thiscall
FUN_00457d70(void *this,undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,
            undefined1 *param_4,undefined1 *param_5,undefined1 *param_6)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e316;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_0042b7e0(this,param_1,0,0xffffffff);
  puVar1 = (undefined1 *)((int)this + 0x10);
  local_4 = 0;
  *puVar1 = *param_2;
  FUN_0040b210(puVar1,'\0');
  FUN_0042b7e0(puVar1,param_2,0,0xffffffff);
  local_4._0_1_ = 1;
  uVar2 = *param_3;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x20) = uVar2;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_0042b7e0((undefined1 *)((int)this + 0x20),param_3,0,0xffffffff);
  puVar1 = (undefined1 *)((int)this + 0x30);
  local_4._0_1_ = 2;
  *puVar1 = *param_4;
  FUN_0040b210(puVar1,'\0');
  FUN_0042b7e0(puVar1,param_4,0,0xffffffff);
  local_4._0_1_ = 3;
  uVar2 = *param_5;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined1 *)((int)this + 0x40) = uVar2;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  FUN_0042b7e0((undefined1 *)((int)this + 0x40),param_5,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,4);
  *(undefined1 *)((int)this + 0x50) = *param_6;
  if (*(int *)(param_6 + 4) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_6 + 8) - *(int *)(param_6 + 4) >> 2;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  puVar3 = operator_new(iVar4 * 4);
  *(undefined4 **)((int)this + 0x54) = puVar3;
  puVar3 = FUN_0040cd80(*(undefined4 **)(param_6 + 4),*(undefined4 **)(param_6 + 8),puVar3);
  *(undefined4 **)((int)this + 0x58) = puVar3;
  *(undefined4 **)((int)this + 0x5c) = puVar3;
  ExceptionList = local_c;
  return this;
}


