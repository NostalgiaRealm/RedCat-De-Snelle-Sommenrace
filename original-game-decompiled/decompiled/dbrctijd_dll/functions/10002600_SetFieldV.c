
/* ==== CdbRecordset::SetFieldV @ 10002600 ==== 
 * signature: void __thiscall SetFieldV(CdbRecordset * this, COleVariant * param_1, tagVARIANT * param_2)
 * body: 10002600-10002689
 * note: public: void __thiscall CdbRecordset::SetFieldV(class COleVariant &,struct tagVARIANT *)
 */

/* public: void __thiscall CdbRecordset::SetFieldV(class COleVariant &,struct tagVARIANT *) */

void __thiscall CdbRecordset::SetFieldV(CdbRecordset *this,COleVariant *param_1,tagVARIANT *param_2)

{
  IUnknown *This;
  ULONG UVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  ULONG local_14;
  
                    /* 0x2600  206  ?SetFieldV@CdbRecordset@@QAEXAAVCOleVariant@@PAUtagVARIANT@@@Z
                        */
  local_14 = 0x1000260b;
  This = CdbOleObject::GetInterface((CdbOleObject *)this,0,1);
  if (This != (IUnknown *)0x0) {
    local_18 = *(undefined4 *)&param_2->n1;
    local_14 = (param_2->n1).decVal.Hi32;
    local_20 = *(undefined4 *)(param_1 + 8);
    local_1c = *(undefined4 *)(param_1 + 0xc);
    UVar1 = (*This->lpVtbl[0x18].Release)(This);
    if ((int)UVar1 < 0) {
      if (UVar1 != 0x8007000e) {
        puVar2 = (undefined4 *)CdbException::CdbException((CdbException *)&local_20,UVar1);
        local_1c = *puVar2;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_1c,&DAT_1001e9d0);
      }
      FUN_100152b8();
    }
  }
  return;
}


