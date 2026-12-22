
/* ==== c_paragraaf::get_memo_tekst @ 10008bd0 ==== 
 * signature: int __thiscall get_memo_tekst(c_paragraaf * this, char * param_1, long param_2, long * param_3)
 * body: 10008bd0-10008ccd
 * note: public: int __thiscall c_paragraaf::get_memo_tekst(char *,long,long *)
 */

/* public: int __thiscall c_paragraaf::get_memo_tekst(char *,long,long *) */

int __thiscall
c_paragraaf::get_memo_tekst(c_paragraaf *this,char *param_1,long param_2,long *param_3)

{
  int iVar1;
  CdbField *this_00;
  short *psVar2;
  char *pcVar3;
  VARIANTARG local_38;
  CdbOleObject local_28 [8];
  CdbOleObject local_20 [8];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
                    /* 0x8bd0  248  ?get_memo_tekst@c_paragraaf@@QAEHPADJPAJ@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b368;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffbc;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar3 = s__s__d____table_not_opened_while_r_10029ea0;
    ExceptionList = &local_10;
    local_14 = &stack0xffffffbc;
  }
  else {
    ExceptionList = &local_10;
    iVar1 = get_memo_tekst_size(this,&local_18);
    if (iVar1 != 0) {
      *param_3 = local_18 + 1;
      if (param_2 <= local_18) {
        ExceptionList = local_10;
        return 0;
      }
      local_8 = 0;
      this_00 = (CdbField *)
                CdbFields::operator[]((CdbFields *)(*(int *)(this + 0x20) + 0x10),(long)local_28);
      local_8._0_1_ = 1;
      psVar2 = (short *)CdbField::GetChunk(this_00,(long)&local_38,0);
      local_8._0_1_ = 2;
      FUN_1000d020(psVar2,param_1,param_2 - 1);
      VariantClear(&local_38);
      local_8._0_1_ = 3;
      CdbOleObject::~CdbOleObject(local_20);
      local_8 = (uint)local_8._1_3_ << 8;
      CdbOleObject::~CdbOleObject(local_28);
      ExceptionList = local_10;
      return 1;
    }
    pcVar3 = s__s__d__Error_getting_memo_field___10029e70;
  }
  FUN_1000cc40(pcVar3);
  ExceptionList = local_10;
  return 0;
}


