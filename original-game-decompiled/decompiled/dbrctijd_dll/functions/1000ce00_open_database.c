
/* ==== c_database::open_database @ 1000ce00 ==== 
 * signature: void __thiscall open_database(c_database * this, char * param_1)
 * body: 1000ce00-1000cf54
 * note: public: void __thiscall c_database::open_database(char *)
 */

/* public: void __thiscall c_database::open_database(char *) */

void __thiscall c_database::open_database(c_database *this,char *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  CdbDatabase *pCVar3;
  CdbOleObject local_50 [8];
  CdbOleObject local_48 [8];
  CdbOleObject local_40 [8];
  CdbOleObject local_38 [8];
  CdbOleObject local_30 [8];
  CdbOleObject local_28 [8];
  CdbOleObject local_20 [8];
  CdbDBEngine *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xce00  311  ?open_database@c_database@@QAEXPAD@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001bbec;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffa4;
  ExceptionList = &local_10;
  puVar1 = &stack0xffffffa4;
  if (*(int *)this != 0) {
    ExceptionList = &local_10;
    close_database(this);
    puVar1 = local_14;
  }
  local_14 = puVar1;
  local_18 = FUN_10015675(0x2c);
  local_8 = 0;
  if (local_18 == (CdbDBEngine *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = CdbDBEngine::CdbDBEngine(local_18,0,1,(char *)0x0,(char *)0x0,(char *)0x0,2);
  }
  *(int *)(this + 4) = iVar2;
  local_8 = 0xffffffff;
  if (iVar2 == 0) {
    FUN_1000cc40(s__s__d____Error_creating_dbEngine_1002b948);
  }
  local_18 = FUN_10015675(0x38);
  local_8 = 1;
  if (local_18 == (CdbDBEngine *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = CdbDatabase::CdbDatabase((CdbDatabase *)local_18);
  }
  local_8 = 0xffffffff;
  *(int *)(this + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_1000cc40(s__s__d____Error_creating_dbDataba_1002b924);
  }
  local_8 = 2;
  pCVar3 = (CdbDatabase *)
           CdbDBEngine::OpenDatabase
                     (*(CdbDBEngine **)(this + 4),(char *)local_50,(long)param_1,0,(char *)0x0);
  local_8._0_1_ = 3;
  CdbDatabase::operator=(*(CdbDatabase **)(this + 8),pCVar3);
  local_8._0_1_ = 8;
  CdbOleObject::~CdbOleObject(local_20);
  local_8._0_1_ = 7;
  CdbOleObject::~CdbOleObject(local_28);
  local_8._0_1_ = 6;
  CdbOleObject::~CdbOleObject(local_30);
  local_8._0_1_ = 5;
  CdbOleObject::~CdbOleObject(local_38);
  local_8._0_1_ = 4;
  CdbOleObject::~CdbOleObject(local_40);
  local_8._0_1_ = 9;
  CdbOleObject::~CdbOleObject(local_48);
  local_8 = CONCAT31(local_8._1_3_,2);
  CdbOleObject::~CdbOleObject(local_50);
  *(undefined4 *)this = 1;
  ExceptionList = local_10;
  return;
}


