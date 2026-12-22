
/* ==== c_htmlbinaries::get_current_record @ 10005570 ==== 
 * signature: int __thiscall get_current_record(c_htmlbinaries * this, htmlbinaries_record_t * param_1)
 * body: 10005570-10005639
 * note: public: int __thiscall c_htmlbinaries::get_current_record(struct htmlbinaries_record_t *)
 */

/* public: int __thiscall c_htmlbinaries::get_current_record(struct htmlbinaries_record_t *) */

int __thiscall
c_htmlbinaries::get_current_record(c_htmlbinaries *this,htmlbinaries_record_t *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  VARIANTARG local_2c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x5570  224
                       ?get_current_record@c_htmlbinaries@@QAEHPAUhtmlbinaries_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001acf0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____htmlbinaries_table_not_o_10029dd8);
    local_8 = 0xffffffff;
    FUN_1000bbf0(&local_18);
    ExceptionList = local_10;
    return 0;
  }
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
  local_8 = CONCAT31(local_8._1_3_,2);
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)param_1 = uVar2;
  VariantClear(&local_2c);
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 1;
}


