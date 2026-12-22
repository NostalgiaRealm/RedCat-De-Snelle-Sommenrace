
/* ==== DDAO35.DLL::CdbOleObject::GetInterface @ 1000d21e ==== 
 * signature: IUnknown * __thiscall GetInterface(CdbOleObject * this, int param_1, int param_2)
 * body: 1000d21e-1000d223
 * thunk to: DDAO35.DLL::CdbOleObject::GetInterface
 */

IUnknown * __thiscall CdbOleObject::GetInterface(CdbOleObject *this,int param_1,int param_2)

{
  IUnknown *pIVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000d21e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar1 = GetInterface(this,param_1,param_2);
  return pIVar1;
}


