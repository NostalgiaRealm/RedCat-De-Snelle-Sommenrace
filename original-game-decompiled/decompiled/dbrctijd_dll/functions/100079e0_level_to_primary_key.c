
/* ==== c_level::level_to_primary_key @ 100079e0 ==== 
 * signature: int __thiscall level_to_primary_key(c_level * this, int param_1, int * param_2)
 * body: 100079e0-10007ac8
 * note: public: int __thiscall c_level::level_to_primary_key(int,int *)
 */

/* public: int __thiscall c_level::level_to_primary_key(int,int *) */

int __thiscall c_level::level_to_primary_key(c_level *this,int param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uStack_44;
  VARIANTARG local_28;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x79e0  252  ?level_to_primary_key@c_level@@QAEHHPAH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b138;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_44 = 0x10007a1e;
    ExceptionList = &local_10;
    local_14 = &stack0xffffffcc;
    FUN_1000cc40(s__s__d____level_table_not_opened_w_1002a49c);
  }
  else {
    local_8 = 0;
    ExceptionList = &local_10;
    CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_Level_1002a458);
    local_18 = (undefined1 *)&uStack_44;
    local_8 = 0xffffffff;
    FUN_1000d3ad(&uStack_44,param_1,3);
    CdbRecordset::Seek((CdbRecordset *)PTR_DAT_1002b8d8,*(undefined4 *)(this + 0x20),
                       PTR_DAT_1002b8d8,1);
    iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
    if (iVar1 == 0) {
      puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28)
      ;
      local_8 = 2;
      uVar3 = FUN_1000cfc0(puVar2);
      *param_2 = uVar3;
      VariantClear(&local_28);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}


