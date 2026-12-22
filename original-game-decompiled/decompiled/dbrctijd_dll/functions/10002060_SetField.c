
/* ==== CdbRecordset::SetField @ 10002060 ==== 
 * signature: void __thiscall SetField(CdbRecordset * this, CString * param_1, tagVARIANT * param_2)
 * body: 10002060-10002073
 * note: public: void __thiscall CdbRecordset::SetField(class CString &,struct tagVARIANT *)
 */

/* public: void __thiscall CdbRecordset::SetField(class CString &,struct tagVARIANT *) */

void __thiscall CdbRecordset::SetField(CdbRecordset *this,CString *param_1,tagVARIANT *param_2)

{
                    /* 0x2060  205  ?SetField@CdbRecordset@@QAEXAAVCString@@PAUtagVARIANT@@@Z */
  CdbRecordset::SetField(this,*(char **)param_1,param_2);
  return;
}


