
/* ==== c_htmlbinaries::get_current_record_sql @ 10005670 ==== 
 * signature: int __thiscall get_current_record_sql(c_htmlbinaries * this, htmlbinaries_record_t * param_1)
 * body: 10005670-10005733
 * note: public: int __thiscall c_htmlbinaries::get_current_record_sql(struct htmlbinaries_record_t *)
 */

/* public: int __thiscall c_htmlbinaries::get_current_record_sql(struct htmlbinaries_record_t *) */

int __thiscall
c_htmlbinaries::get_current_record_sql(c_htmlbinaries *this,htmlbinaries_record_t *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  VARIANTARG local_3c;
  VARIANTARG local_2c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x5670  237
                       ?get_current_record_sql@c_htmlbinaries@@QAEHPAUhtmlbinaries_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ad18;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  FUN_1000d3ef(&local_2c);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int *)(this + 0x28) == 0) {
    FUN_1000cc40(s__s__d____No_sql_statement_execut_10029378);
    iVar1 = FUN_1000575f();
    return iVar1;
  }
  local_8._0_1_ = 2;
  puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x24),(long)&local_3c);
  local_8 = CONCAT31(local_8._1_3_,3);
  uVar3 = FUN_1000cfc0(puVar2);
  *(uint *)param_1 = uVar3;
  VariantClear(&local_3c);
  VariantClear(&local_2c);
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 1;
}


