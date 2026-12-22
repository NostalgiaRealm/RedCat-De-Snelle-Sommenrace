
/* ==== FUN_004425c0 @ 004425c0 ==== 
 * signature: undefined __thiscall FUN_004425c0(void * this, LPCSTR param_1)
 * body: 004425c0-00442616
 */

void __thiscall FUN_004425c0(void *this,LPCSTR param_1)

{
  int iVar1;
  LPCWSTR pWVar2;
  
  if (param_1 == (LPCSTR)0x0) {
    pWVar2 = (LPCWSTR)0x0;
  }
  else {
    pWVar2 = (LPCWSTR)&stack0xffffffec;
    iVar1 = lstrlenA(param_1);
    FUN_0044dd90();
    MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)&stack0xffffffec,iVar1 + 1);
  }
  FUN_00441d40(this,pWVar2);
  return;
}


