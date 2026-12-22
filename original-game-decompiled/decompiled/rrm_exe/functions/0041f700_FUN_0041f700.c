
/* ==== FUN_0041f700 @ 0041f700 ==== 
 * signature: VARIANTARG * __thiscall FUN_0041f700(void * this, OLECHAR * param_1)
 * body: 0041f700-0041f744
 */

VARIANTARG * __thiscall FUN_0041f700(void *this,OLECHAR *param_1)

{
  HRESULT HVar1;
  BSTR pOVar2;
  
  HVar1 = VariantClear(this);
  if (HVar1 < 0) {
    *(undefined2 *)this = 10;
    *(HRESULT *)((int)this + 8) = HVar1;
  }
  *(undefined2 *)this = 8;
  pOVar2 = SysAllocString(param_1);
  *(BSTR *)((int)this + 8) = pOVar2;
  if ((pOVar2 == (BSTR)0x0) && (param_1 != (OLECHAR *)0x0)) {
    *(undefined2 *)this = 10;
    *(undefined4 *)((int)this + 8) = 0x8007000e;
  }
  return this;
}


