
/* ==== c_level::save_record @ 10007440 ==== 
 * signature: int __thiscall save_record(c_level * this, level_record_t * param_1, int param_2)
 * body: 10007440-100074c1;100074e6-1000761c
 * note: public: int __thiscall c_level::save_record(struct level_record_t *,int)
 */

/* public: int __thiscall c_level::save_record(struct level_record_t *,int) */

int __thiscall c_level::save_record(c_level *this,level_record_t *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  tagVARIANT *ptVar4;
  undefined4 uStack_58;
  char *pcVar5;
  VARIANTARG local_3c;
  VARIANTARG local_2c;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x7440  329  ?save_record@c_level@@QAEHPAUlevel_record_t@@H@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b0a8;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb8;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar5 = s__s__d____level_table_not_opened_w_1002a3e4;
    ExceptionList = &local_10;
    local_14 = &stack0xffffffb8;
  }
  else if (param_1 == (level_record_t *)0x0) {
    pcVar5 = s__s__d____Illegal_record_pointer_a_10029280;
    ExceptionList = &local_10;
    local_14 = &stack0xffffffb8;
  }
  else {
    if (param_2 == 1) {
      local_8 = 0;
      ExceptionList = &local_10;
      local_14 = &stack0xffffffb8;
      CdbRecordset::AddNew(*(CdbRecordset **)(this + 0x20));
    }
    else {
      local_8 = 2;
      ExceptionList = &local_10;
      CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
      FUN_1000d3ad(&uStack_58,*(int *)param_1,3);
      CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                         PTR_DAT_1002b8d8,1);
      iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
      if (iVar1 != 0) {
        uStack_58 = 0x1000753f;
        FUN_1000cc40(s__s__d__No_match_found_searching_l_1002a34c);
        ExceptionList = local_10;
        return 0;
      }
      CdbRecordset::Edit(*(CdbRecordset **)(this + 0x20));
    }
    local_8 = 4;
    puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
    local_8 = CONCAT31(local_8._1_3_,5);
    uVar3 = FUN_1000cfc0(puVar2);
    *(uint *)param_1 = uVar3;
    VariantClear(&local_2c);
    local_8 = 7;
    if (param_1 + 4 != (level_record_t *)0x0) {
      FUN_1000d3ef(&local_2c);
      local_8._0_1_ = 8;
      FUN_1000d0e0((undefined2 *)&local_2c,(LPCSTR)(param_1 + 4));
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),1,&local_2c);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_3c,*(int *)(param_1 + 0x45),3);
      local_8._0_1_ = 9;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),2,ptVar4);
      local_8 = CONCAT31(local_8._1_3_,8);
      VariantClear(&local_3c);
      CdbRecordset::Update(*(CdbRecordset **)(this + 0x20),1,0);
      VariantClear(&local_2c);
      ExceptionList = local_10;
      return 1;
    }
    pcVar5 = s__s__d____Trying_to_save_a_record_10029220;
  }
  uStack_58 = 0x1000747b;
  FUN_1000cc40(pcVar5);
  ExceptionList = local_10;
  return 0;
}


