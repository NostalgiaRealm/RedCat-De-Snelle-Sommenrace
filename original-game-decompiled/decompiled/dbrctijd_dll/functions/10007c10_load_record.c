
/* ==== c_paragraaf::load_record @ 10007c10 ==== 
 * signature: int __thiscall load_record(c_paragraaf * this, int param_1, paragraaf_record_t * param_2)
 * body: 10007c10-10007d1d
 * note: public: int __thiscall c_paragraaf::load_record(int,struct paragraaf_record_t *)
 */

/* public: int __thiscall c_paragraaf::load_record(int,struct paragraaf_record_t *) */

int __thiscall c_paragraaf::load_record(c_paragraaf *this,int param_1,paragraaf_record_t *param_2)

{
  int iVar1;
  char *pcVar2;
  VARIANTARG local_28;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x7c10  263  ?load_record@c_paragraaf@@QAEHHPAUparagraaf_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b178;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  ExceptionList = &local_10;
  FUN_1000d3ef(&local_28);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar2 = s__s__d____paragraaf_table_not_ope_1002a55c;
  }
  else {
    local_8 = 1;
    CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
    local_18 = &stack0xffffffbc;
    local_8 = 0;
    FUN_1000d3ad(&stack0xffffffbc,param_1,3);
    CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                       PTR_DAT_1002b8d8,1);
    iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
    if (iVar1 != 0) {
      FUN_1000cc40(s__s__d__No_match_found_searching_p_1002a524);
      goto LAB_10007c60;
    }
    iVar1 = get_current_record(this,param_2);
    if (iVar1 != 0) {
      VariantClear(&local_28);
      ExceptionList = local_10;
      return 1;
    }
    pcVar2 = s__s__d__error_getting_record_100290dc;
  }
  FUN_1000cc40(pcVar2);
LAB_10007c60:
  VariantClear(&local_28);
  ExceptionList = local_10;
  return 0;
}


