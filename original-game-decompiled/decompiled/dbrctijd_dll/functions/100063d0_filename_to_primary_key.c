
/* ==== c_htmldata::filename_to_primary_key @ 100063d0 ==== 
 * signature: int __thiscall filename_to_primary_key(c_htmldata * this, char * param_1, int * param_2)
 * body: 100063d0-10006535
 * note: public: int __thiscall c_htmldata::filename_to_primary_key(char *,int *)
 */

/* public: int __thiscall c_htmldata::filename_to_primary_key(char *,int *) */

int __thiscall c_htmldata::filename_to_primary_key(c_htmldata *this,char *param_1,int *param_2)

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
  
                    /* 0x63d0  218  ?filename_to_primary_key@c_htmldata@@QAEHPADPAH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001aed8;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____htmldata_table_not_open_1002a07c);
  }
  else {
    local_8 = 1;
    CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_FileName_10029ff0);
    local_8 = 0;
    FUN_1000d3ef(&local_2c);
    local_8._0_1_ = 3;
    FUN_1000cc40(s__s__d______s__string_to_variant_1002a058);
    FUN_1000d0e0((undefined2 *)&local_2c,param_1);
    FUN_1000d38d(&stack0xffffffa8,&local_2c);
    CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                       PTR_DAT_1002b8d8,1);
    iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
    if (iVar1 == 0) {
      puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_3c)
      ;
      local_8 = CONCAT31(local_8._1_3_,4);
      uVar3 = FUN_1000cfc0(puVar2);
      *param_2 = uVar3;
      VariantClear(&local_3c);
      VariantClear(&local_2c);
      local_8 = 0xffffffff;
      FUN_1000bbf0(&local_18);
      ExceptionList = local_10;
      return 1;
    }
    FUN_1000cc40(s__s__d______s__No_match__1002a03c);
    VariantClear(&local_2c);
  }
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


