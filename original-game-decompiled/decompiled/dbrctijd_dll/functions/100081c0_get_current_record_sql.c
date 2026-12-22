
/* ==== c_paragraaf::get_current_record_sql @ 100081c0 ==== 
 * signature: int __thiscall get_current_record_sql(c_paragraaf * this, paragraaf_record_t * param_1)
 * body: 100081c0-10008332
 * note: public: int __thiscall c_paragraaf::get_current_record_sql(struct paragraaf_record_t *)
 */

/* public: int __thiscall c_paragraaf::get_current_record_sql(struct paragraaf_record_t *) */

int __thiscall c_paragraaf::get_current_record_sql(c_paragraaf *this,paragraaf_record_t *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  short *psVar4;
  VARIANTARG local_38;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x81c0  242
                       ?get_current_record_sql@c_paragraaf@@QAEHPAUparagraaf_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b248;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffbc;
  ExceptionList = &local_10;
  FUN_1000d3ef(&local_28);
  local_8 = 0;
  if (*(int *)(this + 0x28) == 0) {
    FUN_1000cc40(s__s__d____No_sql_statement_execut_10029378);
    iVar1 = FUN_1000835e();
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
  psVar4 = (short *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 3;
  FUN_1000d020(psVar4,(char *)(param_1 + 4),0x40);
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 4;
  uVar3 = FUN_1000cfc0(puVar2);
  *(uint *)(param_1 + 0x45) = uVar3;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 5;
  uVar3 = FUN_1000cfc0(puVar2);
  *(uint *)(param_1 + 0x49) = uVar3;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 6;
  uVar3 = FUN_1000cfc0(puVar2);
  *(uint *)(param_1 + 0x4d) = uVar3;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8 = CONCAT31(local_8._1_3_,7);
  uVar3 = FUN_1000cfc0(puVar2);
  *(uint *)(param_1 + 0x51) = uVar3;
  VariantClear(&local_38);
  VariantClear(&local_28);
  ExceptionList = local_10;
  return 1;
}


