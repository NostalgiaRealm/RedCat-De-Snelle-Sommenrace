
/* ==== c_datadiskette::save_record @ 10002bf0 ==== 
 * signature: int __thiscall save_record(c_datadiskette * this, datadiskette_record_t * param_1, int param_2)
 * body: 10002bf0-10002c71;10002c96-10002dce
 * note: public: int __thiscall c_datadiskette::save_record(struct datadiskette_record_t *,int)
 */

/* public: int __thiscall c_datadiskette::save_record(struct datadiskette_record_t *,int) */

int __thiscall
c_datadiskette::save_record(c_datadiskette *this,datadiskette_record_t *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  tagVARIANT *ptVar4;
  char *pcVar5;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x2bf0  320  ?save_record@c_datadiskette@@QAEHPAUdatadiskette_record_t@@H@Z
                        */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001a880;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar5 = s__s__d____datadiskette_table_not_o_10029580;
  }
  else {
    if (param_1 != (datadiskette_record_t *)0x0) {
      if (param_2 == 1) {
        local_8 = 0;
        ExceptionList = &local_10;
        local_14 = &stack0xffffffcc;
        CdbRecordset::AddNew(*(CdbRecordset **)(this + 0x20));
      }
      else {
        local_8 = 2;
        ExceptionList = &local_10;
        CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
        FUN_1000d3ad(&stack0xffffffbc,*(int *)param_1,3);
        CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                           PTR_DAT_1002b8d8,1);
        iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
        if (iVar1 != 0) {
          FUN_1000cc40(s__s__d__No_match_found_searching_d_100294d8);
          ExceptionList = local_10;
          return 0;
        }
        CdbRecordset::Edit(*(CdbRecordset **)(this + 0x20));
      }
      local_8 = 4;
      puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28)
      ;
      local_8 = CONCAT31(local_8._1_3_,5);
      uVar3 = FUN_1000cfc0(puVar2);
      *(uint *)param_1 = uVar3;
      VariantClear(&local_28);
      local_8 = 7;
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_28,*(int *)(param_1 + 4),3);
      local_8._0_1_ = 8;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),1,ptVar4);
      local_8._0_1_ = 7;
      VariantClear(&local_28);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_28,*(int *)(param_1 + 8),3);
      local_8._0_1_ = 9;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),2,ptVar4);
      local_8._0_1_ = 7;
      VariantClear(&local_28);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_28,*(int *)(param_1 + 0xc),3);
      local_8._0_1_ = 10;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),3,ptVar4);
      local_8 = CONCAT31(local_8._1_3_,7);
      VariantClear(&local_28);
      CdbRecordset::Update(*(CdbRecordset **)(this + 0x20),1,0);
      ExceptionList = local_10;
      return 1;
    }
    pcVar5 = s__s__d____Illegal_record_pointer_a_10029280;
  }
  ExceptionList = &local_10;
  local_14 = &stack0xffffffcc;
  FUN_1000cc40(pcVar5);
  ExceptionList = local_10;
  return 0;
}


