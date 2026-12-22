
/* ==== c_basetable::execute_sql_query @ 1000c560 ==== 
 * signature: int __thiscall execute_sql_query(c_basetable * this, char * param_1)
 * body: 1000c560-1000c73c
 * note: public: int __thiscall c_basetable::execute_sql_query(char *)
 */

/* public: int __thiscall c_basetable::execute_sql_query(char *) */

int __thiscall c_basetable::execute_sql_query(c_basetable *this,char *param_1)

{
  char cVar1;
  uint3 uVar2;
  CdbRecordset *pCVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  CHAR local_444 [1024];
  CdbOleObject local_44 [8];
  CdbOleObject local_3c [8];
  CdbOleObject local_34 [8];
  CdbOleObject local_2c [8];
  CdbOleObject local_24 [12];
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
                    /* 0xc560  211  ?execute_sql_query@c_basetable@@QAEHPAD@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001baba;
  local_10 = ExceptionList;
  local_14 = &stack0xfffffbb0;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if ((*(int *)(this + 0x28) != 0) && (*(int **)(this + 0x24) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 0x24) + 4))(1);
  }
  if (param_1 == (char *)0x0) {
    pcVar7 = s__s__d____SQL_query_string_is_NUL_1002b6f0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar7 = PTR_s_SELECT___FROM___s___s_1002b380;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar6 = 0xffffffff;
    pcVar7 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (0x400 < ~uVar5 + (~uVar6 - 2)) {
      FUN_1000cc40(s__s__d____SQL_query_is_te_lang___1002b6cc);
    }
    wsprintfA(local_444,PTR_s_SELECT___FROM___s___s_1002b380,*(undefined4 *)(this + 0x30),param_1);
    pCVar3 = FUN_10015675(0x28);
    local_8._0_1_ = 1;
    if (pCVar3 == (CdbRecordset *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CdbRecordset::CdbRecordset(pCVar3);
    }
    uVar2 = local_8._1_3_;
    *(undefined4 *)(this + 0x24) = uVar4;
    local_8 = (uint)local_8._1_3_ << 8;
    if (*(int **)(this + 0x2c) == (int *)0x0) {
      pcVar7 = s__s__d____Database_does_not_exist_1002b468;
    }
    else {
      if (**(int **)(this + 0x2c) != 0) {
        local_8._0_1_ = 2;
        local_8._1_3_ = uVar2;
        pCVar3 = (CdbRecordset *)
                 CdbDatabase::OpenRecordset
                           (*(CdbDatabase **)(*(int *)(this + 0x2c) + 8),(char *)local_44,
                            (long)local_444,2,-1);
        local_8._0_1_ = 3;
        CdbRecordset::operator=(*(CdbRecordset **)(this + 0x24),pCVar3);
        local_8._0_1_ = 6;
        CdbOleObject::~CdbOleObject(local_24);
        local_8._0_1_ = 5;
        CdbOleObject::~CdbOleObject(local_2c);
        local_8._0_1_ = 4;
        CdbOleObject::~CdbOleObject(local_34);
        local_8._0_1_ = 7;
        CdbOleObject::~CdbOleObject(local_3c);
        local_8 = CONCAT31(local_8._1_3_,2);
        CdbOleObject::~CdbOleObject(local_44);
        *(undefined4 *)(this + 0x28) = 1;
        local_8 = 0xffffffff;
        FUN_1000bbf0(&local_18);
        ExceptionList = local_10;
        return 1;
      }
      pcVar7 = s__s__d____Database_not_opened_whi_1002b434;
    }
  }
  FUN_1000cc40(pcVar7);
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


