
/* ==== FUN_0041b780 @ 0041b780 ==== 
 * signature: undefined __fastcall FUN_0041b780(int * param_1)
 * body: 0041b780-0041ba05
 */

void __fastcall FUN_0041b780(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  int iVar7;
  int *piVar8;
  int local_48;
  undefined4 local_44;
  ULONG local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  _union_2683 local_2c;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449e5f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0041bc10(&local_18);
  local_8 = 0;
  uVar2 = FUN_0041bc30(&local_18);
  piVar3 = FUN_00433f20((void *)param_1[4],&local_30);
  local_8._0_1_ = 1;
  piVar3 = (int *)FUN_0041bb80(piVar3);
  (**(code **)(*piVar3 + 0x20))(piVar3,uVar2);
  local_8._0_1_ = 0;
  FUN_0041bcc0(&local_30);
  bVar1 = FUN_0041bc60(&local_18);
  if (bVar1) {
    local_8 = 0xffffffff;
    FUN_0041af00(&local_18);
  }
  else {
    if ((*param_1 != 0) && (sVar4 = _strlen((char *)*param_1), sVar4 != 0)) {
      puVar5 = FUN_0041ba10(&local_34,(LPCSTR)*param_1);
      local_8._0_1_ = 2;
      pwVar6 = (wchar_t *)FUN_0041b290(puVar5);
      COleVariant(&local_2c,pwVar6);
      local_8._0_1_ = 4;
      FUN_00419b50(&local_34);
      FUN_0041bc10(&local_14);
      local_8._0_1_ = 5;
      uVar2 = FUN_0041bc30(&local_14);
      local_44 = local_2c._0_4_;
      local_40 = local_2c.decVal.Hi32;
      local_3c = local_2c._8_4_;
      local_38 = local_2c._12_4_;
      piVar3 = (int *)FUN_0041b290(&local_18);
      (**(code **)(*piVar3 + 0x30))
                (piVar3,local_2c._0_4_,local_2c.decVal.Hi32,local_2c._8_4_,local_2c._12_4_,uVar2);
      bVar1 = FUN_0041b6b0(&local_14);
      if (bVar1) {
        local_8._0_1_ = 4;
        FUN_0041bcc0(&local_14);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_0041b2a0((VARIANTARG *)&local_2c.n2);
        local_8 = 0xffffffff;
        FUN_0041af00(&local_18);
        ExceptionList = local_10;
        return;
      }
      puVar5 = (undefined4 *)FUN_0041b290(&local_14);
      FUN_0041bc80(&local_1c,puVar5);
      local_8._0_1_ = 6;
      iVar7 = FUN_0041b290(&local_1c);
      if (iVar7 != 0) {
        iVar7 = FUN_0041b290(&local_1c);
        piVar3 = FUN_0041b6f0(&local_48,iVar7);
        local_8._0_1_ = 7;
        FUN_0041bc40(param_1 + 1,piVar3);
        local_8._0_1_ = 6;
        FUN_0041af00(&local_48);
        piVar8 = param_1 + 2;
        piVar3 = (int *)FUN_0041b290(param_1 + 1);
        (**(code **)(*piVar3 + 0x24))(piVar3,piVar8);
      }
      local_8._0_1_ = 5;
      FUN_0041bcc0(&local_1c);
      local_8._0_1_ = 4;
      FUN_0041bcc0(&local_14);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_0041b2a0((VARIANTARG *)&local_2c.n2);
      local_8 = 0xffffffff;
      FUN_0041af00(&local_18);
      ExceptionList = local_10;
      return;
    }
    FUN_0041bc40(param_1 + 1,&local_18);
    piVar8 = param_1 + 2;
    piVar3 = (int *)FUN_0041b290(&local_18);
    (**(code **)(*piVar3 + 0x24))(piVar3,piVar8);
    local_8 = 0xffffffff;
    FUN_0041af00(&local_18);
  }
  ExceptionList = local_10;
  return;
}


