
/* ==== c_htmldata::save_record @ 10005ac0 ==== 
 * signature: int __thiscall save_record(c_htmldata * this, htmldata_record_t * param_1, int param_2)
 * body: 10005ac0-10005b47;10005b6c-10005df3
 * note: public: int __thiscall c_htmldata::save_record(struct htmldata_record_t *,int)
 */

/* public: int __thiscall c_htmldata::save_record(struct htmldata_record_t *,int) */

int __thiscall c_htmldata::save_record(c_htmldata *this,htmldata_record_t *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  tagVARIANT *ptVar4;
  VARIANTARG local_5c;
  VARIANTARG local_4c;
  tagVARIANT local_3c;
  tagVARIANT local_2c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x5ac0  326  ?save_record@c_htmldata@@QAEHPAUhtmldata_record_t@@H@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ade0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff98;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____htmldata_table_not_open_10029f74);
  }
  else if (param_1 == (htmldata_record_t *)0x0) {
    FUN_1000cc40(s__s__d____Illegal_record_pointer_a_10029280);
  }
  else {
    if (param_2 == 1) {
      local_8 = 1;
      CdbRecordset::AddNew(*(CdbRecordset **)(this + 0x20));
    }
    else {
      local_8 = 3;
      CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
      FUN_1000d3ad(&stack0xffffff88,*(int *)param_1,3);
      CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                         PTR_DAT_1002b8d8,1);
      iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
      if (iVar1 != 0) {
        FUN_1000cc40(s__s__d__No_match_found_searching_h_10029ed8);
        goto LAB_10005cd5;
      }
      CdbRecordset::Edit(*(CdbRecordset **)(this + 0x20));
    }
    local_8._0_1_ = 5;
    local_8._1_3_ = 0;
    puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_4c);
    local_8 = CONCAT31(local_8._1_3_,6);
    uVar3 = FUN_1000cfc0(puVar2);
    *(uint *)param_1 = uVar3;
    VariantClear(&local_4c);
    local_8._0_1_ = 8;
    local_8._1_3_ = 0;
    if (param_1 == (htmldata_record_t *)0xfffffffc) {
      FUN_1000cc40(s__s__d____Trying_to_save_a_record_10029220);
    }
    else {
      FUN_1000d3ef(&local_2c);
      local_8._0_1_ = 9;
      FUN_1000d0e0((undefined2 *)&local_2c,(LPCSTR)(param_1 + 4));
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),1,&local_2c);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_5c,*(int *)(param_1 + 0x104),3);
      local_8._0_1_ = 10;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),2,ptVar4);
      local_8._0_1_ = 9;
      VariantClear(&local_5c);
      ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_5c,*(int *)(param_1 + 0x108),3);
      local_8._0_1_ = 0xb;
      CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),3,ptVar4);
      local_8._0_1_ = 9;
      VariantClear(&local_5c);
      if (param_1 == (htmldata_record_t *)0xfffffef4) {
        FUN_1000cc40(s__s__d____Trying_to_save_a_record_10029220);
      }
      else {
        FUN_1000d3ef(&local_3c);
        local_8._0_1_ = 0xc;
        FUN_1000d0e0((undefined2 *)&local_3c,(LPCSTR)(param_1 + 0x10c));
        CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),4,&local_3c);
        if (param_1 != (htmldata_record_t *)0xfffffeef) {
          FUN_1000d3ef(&local_4c);
          local_8._0_1_ = 0xd;
          FUN_1000d0e0((undefined2 *)&local_4c,(LPCSTR)(param_1 + 0x111));
          CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),5,&local_4c);
          ptVar4 = (tagVARIANT *)FUN_1000d3ad(&local_5c,*(int *)(param_1 + 0x176),3);
          local_8._0_1_ = 0xe;
          CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),6,ptVar4);
          local_8 = CONCAT31(local_8._1_3_,0xd);
          VariantClear(&local_5c);
          CdbRecordset::Update(*(CdbRecordset **)(this + 0x20),1,0);
          VariantClear(&local_4c);
          VariantClear(&local_3c);
          VariantClear(&local_2c);
          local_8 = 0xffffffff;
          FUN_1000bbf0(&local_18);
          ExceptionList = local_10;
          return 1;
        }
        FUN_1000cc40(s__s__d____Trying_to_save_a_record_10029220);
        VariantClear(&local_3c);
      }
      VariantClear(&local_2c);
    }
  }
LAB_10005cd5:
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


