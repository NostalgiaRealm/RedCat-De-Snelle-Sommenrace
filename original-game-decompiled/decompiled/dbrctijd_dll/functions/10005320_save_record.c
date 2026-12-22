
/* ==== c_htmlbinaries::save_record @ 10005320 ==== 
 * signature: int __thiscall save_record(c_htmlbinaries * this, htmlbinaries_record_t * param_1, int param_2, char * param_3, long param_4)
 * body: 10005320-100053c1;100053e9-100054ee
 * note: public: int __thiscall c_htmlbinaries::save_record(struct htmlbinaries_record_t *,int,char const *,long)
 */

/* public: int __thiscall c_htmlbinaries::save_record(struct htmlbinaries_record_t *,int,char const
   *,long) */

int __thiscall
c_htmlbinaries::save_record
          (c_htmlbinaries *this,htmlbinaries_record_t *param_1,int param_2,char *param_3,
          long param_4)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  char *pcVar4;
  VARIANTARG local_2c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x5320  325
                       ?save_record@c_htmlbinaries@@QAEHPAUhtmlbinaries_record_t@@HPBDJ@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001acc8;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar4 = s__s__d____htmlbinaries_table_not_o_10029d9c;
  }
  else {
    if (param_1 != (htmlbinaries_record_t *)0x0) {
      if (param_2 == 1) {
        local_8 = 1;
        CdbRecordset::AddNew(*(CdbRecordset **)(this + 0x20));
LAB_10005452:
        local_8._0_1_ = 5;
        local_8._1_3_ = 0;
        puVar2 = (undefined2 *)
                 CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
        local_8 = CONCAT31(local_8._1_3_,6);
        uVar3 = FUN_1000cfc0(puVar2);
        *(uint *)param_1 = uVar3;
        VariantClear(&local_2c);
        local_8._0_1_ = 8;
        local_8._1_3_ = 0;
        FUN_1000d3ef(&local_2c);
        local_8 = CONCAT31(local_8._1_3_,9);
        FUN_1000d110((undefined2 *)&local_2c,(undefined4 *)param_3,(undefined4 *)param_4);
        CdbRecordset::SetField(*(CdbRecordset **)(this + 0x20),1,&local_2c);
        CdbRecordset::Update(*(CdbRecordset **)(this + 0x20),1,0);
        VariantClear(&local_2c);
        local_8 = 0xffffffff;
        FUN_1000bbf0(&local_18);
        ExceptionList = local_10;
        return 1;
      }
      local_8 = 3;
      CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
      FUN_1000d3ad(&stack0xffffffb8,*(int *)param_1,3);
      CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                         PTR_DAT_1002b8d8,1);
      iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
      if (iVar1 == 0) {
        CdbRecordset::Edit(*(CdbRecordset **)(this + 0x20));
        goto LAB_10005452;
      }
      FUN_1000cc40(s__s__d__No_match_found_searching_h_10029cf4);
      goto LAB_1000536f;
    }
    pcVar4 = s__s__d____Illegal_record_pointer_a_10029280;
  }
  FUN_1000cc40(pcVar4);
LAB_1000536f:
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


