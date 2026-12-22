
/* ==== c_htmlbinaries::get_memo_resbinary @ 100057f0 ==== 
 * signature: int __thiscall get_memo_resbinary(c_htmlbinaries * this, char * param_1, long param_2, long * param_3)
 * body: 100057f0-10005928
 * note: public: int __thiscall c_htmlbinaries::get_memo_resbinary(char *,long,long *)
 */

/* public: int __thiscall c_htmlbinaries::get_memo_resbinary(char *,long,long *) */

int __thiscall
c_htmlbinaries::get_memo_resbinary(c_htmlbinaries *this,char *param_1,long param_2,long *param_3)

{
  int iVar1;
  CdbField *this_00;
  undefined4 *puVar2;
  char *pcVar3;
  VARIANTARG local_3c;
  CdbOleObject local_2c [8];
  CdbOleObject local_24 [8];
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x57f0  246  ?get_memo_resbinary@c_htmlbinaries@@QAEHPADJPAJ@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ad70;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar3 = s__s__d____table_not_opened_while_r_10029ea0;
  }
  else {
    iVar1 = get_memo_resbinary_size(this,&local_1c);
    if (iVar1 == 0) {
      pcVar3 = s__s__d__Error_getting_memo_field___10029e70;
    }
    else {
      *param_3 = local_1c;
      if (local_1c <= param_2) {
        local_8._0_1_ = 1;
        this_00 = (CdbField *)
                  CdbFields::operator[]((CdbFields *)(*(int *)(this + 0x20) + 0x10),(long)local_2c);
        local_8._0_1_ = 2;
        puVar2 = (undefined4 *)CdbField::GetChunk(this_00,(long)&local_3c,0);
        local_8._0_1_ = 3;
        FUN_1000d070(puVar2,(undefined4 *)param_1,param_2);
        VariantClear(&local_3c);
        local_8._0_1_ = 4;
        CdbOleObject::~CdbOleObject(local_24);
        local_8 = CONCAT31(local_8._1_3_,1);
        CdbOleObject::~CdbOleObject(local_2c);
        local_8 = 0xffffffff;
        FUN_1000bbf0(&local_18);
        ExceptionList = local_10;
        return 1;
      }
      pcVar3 = s__s__d__Buffer_size_too_short_10029e50;
    }
  }
  FUN_1000cc40(pcVar3);
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


