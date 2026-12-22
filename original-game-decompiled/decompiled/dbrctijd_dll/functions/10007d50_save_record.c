
/* ==== c_paragraaf::save_record @ 10007d50 ==== 
 * signature: int __thiscall save_record(c_paragraaf * this, paragraaf_record_t * param_1, int param_2)
 * body: 10007d50-10007dd1;10007df6-10007fa1
 * note: public: int __thiscall c_paragraaf::save_record(struct paragraaf_record_t *,int)
 */

/* public: int __thiscall c_paragraaf::save_record(struct paragraaf_record_t *,int) */

int __thiscall c_paragraaf::save_record(c_paragraaf *this,paragraaf_record_t *param_1,int param_2)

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
  
                    /* 0x7d50  330  ?save_record@c_paragraaf@@QAEHPAUparagraaf_record_t@@H@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b1c0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffbc;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar5 = s__s__d____paragraaf_table_not_ope_1002a5c8;
    ExceptionList = &local_10;
    local_14 = &stack0xffffffbc;
  }
  else if (param_1 == (paragraaf_record_t *)0x0) {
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
        uStack_54 = 0x10007e4f;
        FUN_1000cc40(s__s__d__No_match_found_searching_p_1002a524);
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
    if (param_1 != (paragraaf_record_t *)0xfffffffc) {
      FUN_1000d3ef(&local_28);
      local_8._0_1_ = 8;
      FUN_1000d0e0((undefined2 *)&local_28,(LPCSTR)(param_1 + 4));
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),1,&local_28);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x45),3);
      local_8._0_1_ = 9;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),3,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x49),3);
      local_8._0_1_ = 10;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),4,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x4d),3);
      local_8._0_1_ = 0xb;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),5,ptVar4);
      local_8._0_1_ = 8;
      VariantClear(&local_38);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_38,*(int *)(param_1 + 0x51),3);
      local_8._0_1_ = 0xc;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),6,ptVar4);
      local_8 = CONCAT31(local_8._1_3_,8);
      VariantClear(&local_38);
      CdbRecordset::Update(*(CdbRecordset **)(this + 0x20),1,0);
      VariantClear(&local_28);
      ExceptionList = local_10;
      return 1;
    }
    pcVar5 = s__s__d____Trying_to_save_a_record_10029220;
  }
  uStack_54 = 0x10007d8b;
  FUN_1000cc40(pcVar5);
  ExceptionList = local_10;
  return 0;
}


