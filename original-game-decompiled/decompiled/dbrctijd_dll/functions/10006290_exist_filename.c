
/* ==== c_htmldata::exist_filename @ 10006290 ==== 
 * signature: int __thiscall exist_filename(c_htmldata * this, char * param_1)
 * body: 10006290-100063a2
 * note: public: int __thiscall c_htmldata::exist_filename(char *)
 */

/* public: int __thiscall c_htmldata::exist_filename(char *) */

int __thiscall c_htmldata::exist_filename(c_htmldata *this,char *param_1)

{
  int iVar1;
  undefined4 uStack_48;
  VARIANTARG local_2c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x6290  213  ?exist_filename@c_htmldata@@QAEHPAD@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001aeb0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_48 = 0x100062dc;
    FUN_1000cc40(s__s__d____htmldata_table_not_open_10029ffc);
  }
  else {
    local_8 = 1;
    CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_FileName_10029ff0);
    local_8 = 0;
    FUN_1000d3ef(&local_2c);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_1000d0e0((undefined2 *)&local_2c,param_1);
    FUN_1000d38d(&uStack_48,&local_2c);
    CdbRecordset::Seek((CdbRecordset *)PTR_DAT_1002b8d8,*(undefined4 *)(this + 0x20),
                       PTR_DAT_1002b8d8,1);
    iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
    if (iVar1 == 0) {
      VariantClear(&local_2c);
      local_8 = 0xffffffff;
      FUN_1000bbf0(&local_18);
      ExceptionList = local_10;
      return 1;
    }
    VariantClear(&local_2c);
  }
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


