
/* ==== c_speler::save_record @ 10009650 ==== 
 * signature: int __thiscall save_record(c_speler * this, speler_record_t * param_1, int param_2)
 * body: 10009650-100096d1;100096f6-10009a27
 * note: public: int __thiscall c_speler::save_record(struct speler_record_t *,int)
 */

/* public: int __thiscall c_speler::save_record(struct speler_record_t *,int) */

int __thiscall c_speler::save_record(c_speler *this,speler_record_t *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  tagVARIANT *ptVar4;
  undefined4 uStack_54;
  char *pcVar5;
  VARIANTARG local_38;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x9650  331  ?save_record@c_speler@@QAEHPAUspeler_record_t@@H@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b4d0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffbc;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar5 = s__s__d____speler_table_not_opened_1002ac48;
    ExceptionList = &local_10;
    local_14 = &stack0xffffffbc;
  }
  else if (param_1 == (speler_record_t *)0x0) {
    pcVar5 = s__s__d____Illegal_record_pointer_a_10029280;
    ExceptionList = &local_10;
    local_14 = &stack0xffffffbc;
  }
  else {
    if (param_2 == 1) {
      local_8 = 0;
      ExceptionList = &local_10;
      local_14 = &stack0xffffffbc;
      CdbRecordset::AddNew(*(CdbRecordset **)(this + 0x20));
    }
    else {
      local_8 = 2;
      ExceptionList = &local_10;
      CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
      FUN_1000d3ad(&uStack_54,*(int *)param_1,3);
      CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                         PTR_DAT_1002b8d8,1);
      iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
      if (iVar1 != 0) {
        uStack_54 = 0x1000974f;
        FUN_1000cc40(s__s__d__No_match_found_searching_s_1002abac);
        ExceptionList = local_10;
        return 0;
      }
      CdbRecordset::Edit(*(CdbRecordset **)(this + 0x20));
    }
    local_8 = 4;
    puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
    local_8 = CONCAT31(local_8._1_3_,5);
    uVar3 = FUN_1000cfc0(puVar2);
    *(uint *)param_1 = uVar3;
    VariantClear(&local_28);
    local_8 = 7;
    if (param_1 != (speler_record_t *)0xfffffffc) {
      FUN_1000d3ef(&local_28);
      local_8._0_1_ = 8;
      FUN_1000d0e0((undefined2 *)&local_28,(LPCSTR)(param_1 + 4));
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),1,&local_28);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x45),3);
      local_8._0_1_ = 9;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),2,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x49),3);
      local_8._0_1_ = 10;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),3,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x4d),3);
      local_8._0_1_ = 0xb;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),4,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x51),3);
      local_8._0_1_ = 0xc;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),5,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x55),3);
      local_8._0_1_ = 0xd;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),6,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x59),3);
      local_8._0_1_ = 0xe;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),7,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x5d),3);
      local_8._0_1_ = 0xf;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),8,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x61),3);
      local_8._0_1_ = 0x10;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),9,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x65),3);
      local_8._0_1_ = 0x11;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),10,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x69),3);
      local_8._0_1_ = 0x12;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),0xb,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x6d),3);
      local_8._0_1_ = 0x13;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),0xc,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x71),3);
      local_8._0_1_ = 0x14;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),0xd,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x75),3);
      local_8._0_1_ = 0x15;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),0xe,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x79),3);
      local_8._0_1_ = 0x16;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),0xf,ptVar4);
      local_8 = CONCAT31(local_8._1_3_,8);
      VariantClear(&local_38);
      CdbRecordset::Update(*(CdbRecordset **)(this + 0x20),1,0);
      VariantClear(&local_28);
      ExceptionList = local_10;
      return 1;
    }
    pcVar5 = s__s__d____Trying_to_save_a_record_10029220;
  }
  uStack_54 = 0x1000968b;
  FUN_1000cc40(pcVar5);
  ExceptionList = local_10;
  return 0;
}


