
/* ==== FUN_0041af30 @ 0041af30 ==== 
 * signature: void * __thiscall FUN_0041af30(void * this, void * param_1, undefined4 param_2)
 * body: 0041af30-0041b289
 */

void * __thiscall FUN_0041af30(void *this,void *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  undefined4 local_120 [16];
  undefined1 *local_e0;
  undefined4 local_dc [16];
  undefined1 *local_9c;
  undefined4 local_98 [16];
  undefined4 local_58;
  ULONG local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  ULONG local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  _union_2683 local_34;
  _union_2683 local_24;
  int local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449dd2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0041bc10(&local_14);
  local_8 = 1;
  FUN_0041b2c0(&local_34,param_2,3);
  local_8._0_1_ = 2;
  FUN_0041b2c0(&local_24,0,3);
  local_8._0_1_ = 3;
  FUN_0041bc30(&local_14);
  local_48 = local_24._0_4_;
  local_44 = local_24.decVal.Hi32;
  local_40 = local_24._8_4_;
  local_3c = local_24._12_4_;
  local_58 = local_34._0_4_;
  local_54 = local_34.decVal.Hi32;
  local_50 = local_34._8_4_;
  local_4c = local_34._12_4_;
  piVar2 = (int *)FUN_0041b290((undefined4 *)((int)this + 4));
  (**(code **)(*piVar2 + 0x2c))();
  bVar1 = FUN_0041b6b0(&local_14);
  if (bVar1) {
    FUN_00423b10((byte *)s__s__d____No_dispatch_interface_0045ff90);
    local_9c = &stack0xfffffe80;
    piVar2 = extraout_ECX;
    FUN_0041b6f0(&stack0xfffffe80,0);
    puVar3 = FUN_004399a0(local_98,*(undefined4 *)((int)this + 0x10),piVar2);
    local_8._0_1_ = 4;
    FUN_0041b400(param_1,(int)puVar3);
    local_8._0_1_ = 3;
    FUN_0041ade0(local_98);
    local_8._0_1_ = 2;
    FUN_0041b2a0((VARIANTARG *)&local_24.n2);
    local_8._0_1_ = 1;
    FUN_0041b2a0((VARIANTARG *)&local_34.n2);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0041bcc0(&local_14);
  }
  else {
    puVar3 = (undefined4 *)FUN_0041b290(&local_14);
    FUN_0041bb90(&local_38,puVar3);
    local_8._0_1_ = 5;
    bVar1 = FUN_0041b6b0(&local_38);
    if (bVar1) {
      FUN_00423b10((byte *)s__s__d____No_IHTMLElement_interfa_0045ff6c);
      local_e0 = &stack0xfffffe80;
      piVar2 = extraout_ECX_00;
      FUN_0041b6f0(&stack0xfffffe80,0);
      puVar3 = FUN_004399a0(local_dc,*(undefined4 *)((int)this + 0x10),piVar2);
      local_8._0_1_ = 6;
      FUN_0041b400(param_1,(int)puVar3);
      local_8._0_1_ = 5;
      FUN_0041ade0(local_dc);
      local_8._0_1_ = 3;
      FUN_0041bcc0(&local_38);
      local_8._0_1_ = 2;
      FUN_0041b2a0((VARIANTARG *)&local_24.n2);
      local_8._0_1_ = 1;
      FUN_0041b2a0((VARIANTARG *)&local_34.n2);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_0041bcc0(&local_14);
    }
    else {
      iVar4 = FUN_0041b290(&local_38);
      piVar2 = extraout_ECX_01;
      FUN_0041b6f0(&stack0xfffffe80,iVar4);
      puVar3 = FUN_004399a0(local_120,*(undefined4 *)((int)this + 0x10),piVar2);
      local_8._0_1_ = 7;
      FUN_0041b400(param_1,(int)puVar3);
      local_8._0_1_ = 5;
      FUN_0041ade0(local_120);
      local_8._0_1_ = 3;
      FUN_0041bcc0(&local_38);
      local_8._0_1_ = 2;
      FUN_0041b2a0((VARIANTARG *)&local_24.n2);
      local_8._0_1_ = 1;
      FUN_0041b2a0((VARIANTARG *)&local_34.n2);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_0041bcc0(&local_14);
    }
  }
  ExceptionList = local_10;
  return param_1;
}


