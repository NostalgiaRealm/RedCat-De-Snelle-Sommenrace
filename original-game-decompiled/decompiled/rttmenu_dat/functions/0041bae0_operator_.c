
/* ==== ATL::CComVariant::operator= @ 0041bae0 ==== 
 * signature: CComVariant * __thiscall operator=(CComVariant * this, wchar_t * param_1)
 * body: 0041bae0-0041bb30
 * note: Library Function - Single Match  public: class ATL::CComVariant & __thiscall ATL::CComVariant::operator=(wchar_t const *)  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    public: class ATL::CComVariant & __thiscall ATL::CComVariant::operator=(wchar_t const *)
   
   Library: Visual Studio 2003 Debug */

CComVariant * __thiscall ATL::CComVariant::operator=(CComVariant *this,wchar_t *param_1)

{
  BSTR pOVar1;
  
  FUN_0041bb40((VARIANTARG *)this);
  *(undefined2 *)this = 8;
  pOVar1 = SysAllocString(param_1);
  *(BSTR *)(this + 8) = pOVar1;
  if ((*(int *)(this + 8) == 0) && (param_1 != (wchar_t *)0x0)) {
    *(undefined2 *)this = 10;
    *(undefined4 *)(this + 8) = 0x8007000e;
  }
  return this;
}


