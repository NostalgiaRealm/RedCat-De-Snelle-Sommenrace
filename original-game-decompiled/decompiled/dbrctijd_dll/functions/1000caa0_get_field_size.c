
/* ==== c_basetable::get_field_size @ 1000caa0 ==== 
 * signature: int __thiscall get_field_size(c_basetable * this, long param_1, long * param_2)
 * body: 1000caa0-1000cb7a
 * note: protected: int __thiscall c_basetable::get_field_size(long,long *)
 */

/* protected: int __thiscall c_basetable::get_field_size(long,long *) */

int __thiscall c_basetable::get_field_size(c_basetable *this,long param_1,long *param_2)

{
  CdbField *this_00;
  long lVar1;
  CdbOleObject local_2c [8];
  CdbOleObject local_24 [12];
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xcaa0  245  ?get_field_size@c_basetable@@IAEHJPAJ@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001bb68;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d___table_not_opened_while_r_1002b86c);
    local_8 = 0xffffffff;
    FUN_1000bbf0(&local_18);
    ExceptionList = local_10;
    return 0;
  }
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  this_00 = (CdbField *)
            CdbFields::operator[]((CdbFields *)(*(int *)(this + 0x20) + 0x10),(long)local_2c);
  local_8._0_1_ = 2;
  lVar1 = CdbField::FieldSize(this_00);
  *param_2 = lVar1;
  local_8._0_1_ = 3;
  CdbOleObject::~CdbOleObject(local_24);
  local_8 = CONCAT31(local_8._1_3_,1);
  CdbOleObject::~CdbOleObject(local_2c);
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 1;
}


