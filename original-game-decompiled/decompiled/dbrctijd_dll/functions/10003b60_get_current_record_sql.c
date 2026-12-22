
/* ==== c_dbase_versie::get_current_record_sql @ 10003b60 ==== 
 * signature: int __thiscall get_current_record_sql(c_dbase_versie * this, dbase_versie_record_t * param_1)
 * body: 10003b60-10003c7f
 * note: public: int __thiscall c_dbase_versie::get_current_record_sql(struct dbase_versie_record_t *)
 */

/* public: int __thiscall c_dbase_versie::get_current_record_sql(struct dbase_versie_record_t *) */

int __thiscall
c_dbase_versie::get_current_record_sql(c_dbase_versie *this,dbase_versie_record_t *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  VARIANTARG local_38;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x3b60  234
                       ?get_current_record_sql@c_dbase_versie@@QAEHPAUdbase_versie_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001aa48;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffbc;
  ExceptionList = &local_10;
  FUN_1000d3ef(&local_28);
  local_8 = 0;
  if (*(int *)(this + 0x28) == 0) {
    FUN_1000cc40(s__s__d____No_sql_statement_execut_10029378);
    iVar1 = FUN_10003cab();
    return iVar1;
  }
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 2;
  uVar3 = FUN_1000cfc0(puVar2);
  local_8._0_1_ = 1;
  *(uint *)param_1 = uVar3;
  VariantClear(&local_38);
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 3;
  uVar3 = FUN_1000cfc0(puVar2);
  *(uint *)(param_1 + 4) = uVar3;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 4;
  uVar3 = FUN_1000cfc0(puVar2);
  *(uint *)(param_1 + 8) = uVar3;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8 = CONCAT31(local_8._1_3_,5);
  uVar3 = FUN_1000cfc0(puVar2);
  *(uint *)(param_1 + 0xc) = uVar3;
  VariantClear(&local_38);
  VariantClear(&local_28);
  ExceptionList = local_10;
  return 1;
}


