
/* ==== c_htmldata::get_current_record @ 10005e70 ==== 
 * signature: int __thiscall get_current_record(c_htmldata * this, htmldata_record_t * param_1)
 * body: 10005e70-10006046
 * note: public: int __thiscall c_htmldata::get_current_record(struct htmldata_record_t *)
 */

/* public: int __thiscall c_htmldata::get_current_record(struct htmldata_record_t *) */

int __thiscall c_htmldata::get_current_record(c_htmldata *this,htmldata_record_t *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  short *psVar3;
  VARIANTARG local_2c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x5e70  225  ?get_current_record@c_htmldata@@QAEHPAUhtmldata_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ae30;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____htmldata_table_not_open_10029fac);
    local_8 = 0xffffffff;
    FUN_1000bbf0(&local_18);
    ExceptionList = local_10;
    return 0;
  }
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
  local_8._0_1_ = 2;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)param_1 = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_2c);
  psVar3 = (short *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
  local_8._0_1_ = 3;
  FUN_1000d020(psVar3,(char *)(param_1 + 4),0xff);
  local_8._0_1_ = 1;
  VariantClear(&local_2c);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
  local_8._0_1_ = 4;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x104) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_2c);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
  local_8._0_1_ = 5;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x108) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_2c);
  psVar3 = (short *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
  local_8._0_1_ = 6;
  FUN_1000d020(psVar3,(char *)(param_1 + 0x10c),4);
  local_8._0_1_ = 1;
  VariantClear(&local_2c);
  psVar3 = (short *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
  local_8._0_1_ = 7;
  FUN_1000d020(psVar3,(char *)(param_1 + 0x111),100);
  local_8._0_1_ = 1;
  VariantClear(&local_2c);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
  local_8 = CONCAT31(local_8._1_3_,8);
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x176) = uVar2;
  VariantClear(&local_2c);
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 1;
}


