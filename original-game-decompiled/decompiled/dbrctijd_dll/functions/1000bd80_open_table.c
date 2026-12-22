
/* ==== c_basetable::open_table @ 1000bd80 ==== 
 * signature: int __thiscall open_table(c_basetable * this, c_database * param_1)
 * body: 1000bd80-1000befe
 * note: public: int __thiscall c_basetable::open_table(class c_database *)
 */

/* public: int __thiscall c_basetable::open_table(class c_database *) */

int __thiscall c_basetable::open_table(c_basetable *this,c_database *param_1)

{
  undefined4 uVar1;
  CdbRecordset *pCVar2;
  char *pcVar3;
  CdbOleObject local_44 [8];
  CdbOleObject local_3c [8];
  CdbOleObject local_34 [8];
  CdbOleObject local_2c [8];
  CdbOleObject local_24 [8];
  CdbRecordset *local_1c;
  c_basetable *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xbd80  313  ?open_table@c_basetable@@QAEHPAVc_database@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b992;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  ExceptionList = &local_10;
  local_18 = this;
  FUN_1000cc40(s__s__d____Opening_table___s__1002b4c4);
  if (*(int *)(this + 0x1c) != 0) {
    FUN_1000cc40(s__s__d____Already_opened_table____1002b4a0);
    if (*(int **)(this + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x20) + 4))(1);
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  local_1c = FUN_10015675(0x28);
  local_8 = 0;
  if (local_1c == (CdbRecordset *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = CdbRecordset::CdbRecordset(local_1c);
  }
  *(undefined4 *)(this + 0x20) = uVar1;
  local_8 = 0xffffffff;
  if (param_1 == (c_database *)0x0) {
    pcVar3 = s__s__d____Database_does_not_exist_1002b468;
  }
  else {
    if (*(int *)param_1 != 0) {
      *(c_database **)(this + 0x2c) = param_1;
      local_8 = 1;
      pCVar2 = (CdbRecordset *)
               CdbDatabase::OpenRecordset
                         (*(CdbDatabase **)(*(int *)(this + 0x2c) + 8),(char *)local_44,
                          *(long *)(this + 0x30),-1,-1);
      local_8._0_1_ = 2;
      CdbRecordset::operator=(*(CdbRecordset **)(this + 0x20),pCVar2);
      local_8._0_1_ = 5;
      CdbOleObject::~CdbOleObject(local_24);
      local_8._0_1_ = 4;
      CdbOleObject::~CdbOleObject(local_2c);
      local_8._0_1_ = 3;
      CdbOleObject::~CdbOleObject(local_34);
      local_8._0_1_ = 6;
      CdbOleObject::~CdbOleObject(local_3c);
      local_8 = CONCAT31(local_8._1_3_,1);
      CdbOleObject::~CdbOleObject(local_44);
      local_8 = 0xffffffff;
      *(undefined4 *)(this + 0x1c) = 1;
      FUN_1000cc40(s__s__d____table_sucesfully_opened_1002b40c);
      ExceptionList = local_10;
      return 1;
    }
    pcVar3 = s__s__d____Database_not_opened_whi_1002b434;
  }
  FUN_1000cc40(pcVar3);
  ExceptionList = local_10;
  return 0;
}


