
/* ==== c_speler::get_current_record_sql @ 10009dd0 ==== 
 * signature: int __thiscall get_current_record_sql(c_speler * this, speler_record_t * param_1)
 * body: 10009dd0-1000a0e8
 * note: public: int __thiscall c_speler::get_current_record_sql(struct speler_record_t *)
 */

/* public: int __thiscall c_speler::get_current_record_sql(struct speler_record_t *) */

int __thiscall c_speler::get_current_record_sql(c_speler *this,speler_record_t *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  short *psVar3;
  VARIANTARG local_38;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x9dd0  243  ?get_current_record_sql@c_speler@@QAEHPAUspeler_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b5f8;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffbc;
  ExceptionList = &local_10;
  FUN_1000d3ef(&local_28);
  local_8 = 0;
  if (*(int *)(this + 0x28) == 0) {
    FUN_1000cc40(s__s__d____No_sql_statement_execut_10029378);
    VariantClear(&local_28);
    ExceptionList = local_10;
    return 0;
  }
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 2;
  uVar2 = FUN_1000cfc0(puVar1);
  local_8._0_1_ = 1;
  *(uint *)param_1 = uVar2;
  VariantClear(&local_38);
  psVar3 = (short *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 3;
  FUN_1000d020(psVar3,(char *)(param_1 + 4),0x40);
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 4;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x45) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 5;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x49) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 6;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x4d) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 7;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x51) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 8;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x55) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 9;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x59) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 10;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x5d) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 0xb;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x61) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 0xc;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x65) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 0xd;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x69) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 0xe;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x6d) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 0xf;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x71) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8._0_1_ = 0x10;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x75) = uVar2;
  local_8._0_1_ = 1;
  VariantClear(&local_38);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_38);
  local_8 = CONCAT31(local_8._1_3_,0x11);
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x79) = uVar2;
  VariantClear(&local_38);
  VariantClear(&local_28);
  ExceptionList = local_10;
  return 1;
}


