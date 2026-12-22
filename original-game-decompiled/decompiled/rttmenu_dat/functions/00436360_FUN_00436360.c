
/* ==== FUN_00436360 @ 00436360 ==== 
 * signature: undefined __thiscall FUN_00436360(void * this, LPCSTR param_1)
 * body: 00436360-004363b6
 */

void __thiscall FUN_00436360(void *this,LPCSTR param_1)

{
  int iVar1;
  LPCWSTR pWVar2;
  
  if (param_1 == (LPCSTR)0x0) {
    pWVar2 = (LPCWSTR)0x0;
  }
  else {
    pWVar2 = (LPCWSTR)&stack0xffffffec;
    iVar1 = lstrlenA(param_1);
    FUN_00440bf0();
    MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)&stack0xffffffec,iVar1 + 1);
  }
  FUN_00435ae0(this,pWVar2);
  return;
}


