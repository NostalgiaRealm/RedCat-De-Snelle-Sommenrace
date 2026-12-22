
/* ==== c_htmldata::primary_key_to_filename @ 10006560 ==== 
 * signature: int __thiscall primary_key_to_filename(c_htmldata * this, int param_1, char * param_2)
 * body: 10006560-1000666f
 * note: public: int __thiscall c_htmldata::primary_key_to_filename(int,char *)
 */

/* public: int __thiscall c_htmldata::primary_key_to_filename(int,char *) */

int __thiscall c_htmldata::primary_key_to_filename(c_htmldata *this,int param_1,char *param_2)

{
  int iVar1;
  short *psVar2;
  VARIANTARG local_2c;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x6560  314  ?primary_key_to_filename@c_htmldata@@QAEHHPAD@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001af00;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____htmldata_table_not_open_1002a0c4);
  }
  else {
    local_8 = 1;
    CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_PrimaryKey_10029ca0);
    local_1c = &stack0xffffffb8;
    local_8 = 0;
    FUN_1000d3ad(&stack0xffffffb8,param_1,3);
    CdbRecordset::Seek((CdbRecordset *)PTR_DAT_1002b8d8,*(undefined4 *)(this + 0x20),
                       PTR_DAT_1002b8d8,1);
    iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
    if (iVar1 == 0) {
      psVar2 = (short *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_2c);
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_1000d020(psVar2,param_2,0xff);
      VariantClear(&local_2c);
      local_8 = 0xffffffff;
      FUN_1000bbf0(&local_18);
      ExceptionList = local_10;
      return 1;
    }
  }
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


