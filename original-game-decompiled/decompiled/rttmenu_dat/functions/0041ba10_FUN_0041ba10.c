
/* ==== FUN_0041ba10 @ 0041ba10 ==== 
 * signature: undefined4 * __thiscall FUN_0041ba10(void * this, LPCSTR param_1)
 * body: 0041ba10-0041ba32
 */

undefined4 * __thiscall FUN_0041ba10(void *this,LPCSTR param_1)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_0041ba40(param_1,-1);
  *(BSTR *)this = pOVar1;
  return this;
}


