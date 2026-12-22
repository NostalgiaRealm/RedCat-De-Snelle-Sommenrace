
/* ==== CdbRecordset::GetFieldV @ 10002570 ==== 
 * signature: void __thiscall GetFieldV(CdbRecordset * this, COleVariant * param_1, COleVariant * param_2)
 * body: 10002570-100025f4
 * note: public: void __thiscall CdbRecordset::GetFieldV(class COleVariant &,class COleVariant &)
 */

/* public: void __thiscall CdbRecordset::GetFieldV(class COleVariant &,class COleVariant &) */

void __thiscall
CdbRecordset::GetFieldV(CdbRecordset *this,COleVariant *param_1,COleVariant *param_2)

{
  IUnknown *This;
  ULONG UVar1;
  undefined4 local_14;
  
                    /* 0x2570  202  ?GetFieldV@CdbRecordset@@QAEXAAVCOleVariant@@0@Z */
  local_14 = 0x1000257b;
  This = CdbOleObject::GetInterface((CdbOleObject *)this,0,1);
  if (This == (IUnknown *)0x0) {
    *(undefined2 *)param_2 = 10;
    *(undefined4 *)(param_2 + 8) = 0x80020004;
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 8);
    UVar1 = (*This->lpVtbl[0x18].AddRef)(This);
    if ((int)UVar1 < 0) {
      if (UVar1 == 0x8007000e) {
        FUN_100152b8();
        return;
      }
      CdbException::CdbException((CdbException *)&local_14,UVar1);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xfffffff0,&DAT_1001e9d0);
    }
  }
  return;
}


