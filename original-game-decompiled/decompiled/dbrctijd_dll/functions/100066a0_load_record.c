
/* ==== c_htmlmedia::load_record @ 100066a0 ==== 
 * signature: int __thiscall load_record(c_htmlmedia * this, int param_1, htmlmedia_record_t * param_2)
 * body: 100066a0-100067dd
 * note: public: int __thiscall c_htmlmedia::load_record(int,struct htmlmedia_record_t *)
 */

/* public: int __thiscall c_htmlmedia::load_record(int,struct htmlmedia_record_t *) */

int __thiscall c_htmlmedia::load_record(c_htmlmedia *this,int param_1,htmlmedia_record_t *param_2)

{
  int iVar1;
  char *pcVar2;
  VARIANTARG local_30;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x66a0  260  ?load_record@c_htmlmedia@@QAEHHPAUhtmlmedia_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001af20;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffc4;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  FUN_1000d3ef(&local_30);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int *)(this + 0x1c) == 0) {
    pcVar2 = s__s__d____htmlmedia_table_not_ope_1002a144;
  }
  else {
    local_8 = CONCAT31(local_8._1_3_,2);
    CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
    local_1c = &stack0xffffffb4;
    local_8 = 1;
    FUN_1000d3ad(&stack0xffffffb4,param_1,3);
    CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                       PTR_DAT_1002b8d8,1);
    iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
    if (iVar1 != 0) {
      FUN_1000cc40(s__s__d__No_match_found_searching_h_1002a10c);
      goto LAB_10006703;
    }
    iVar1 = get_current_record(this,param_2);
    if (iVar1 != 0) {
      VariantClear(&local_30);
      local_8 = 0xffffffff;
      FUN_1000bbf0(&local_18);
      ExceptionList = local_10;
      return 1;
    }
    pcVar2 = s__s__d__error_getting_record_100290dc;
  }
  FUN_1000cc40(pcVar2);
LAB_10006703:
  VariantClear(&local_30);
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


