
/* ==== FUN_0043c4c0 @ 0043c4c0 ==== 
 * signature: undefined __thiscall FUN_0043c4c0(void * this, LPCWSTR param_1)
 * body: 0043c4c0-0043c567
 */

void __thiscall FUN_0043c4c0(void *this,LPCWSTR param_1)

{
  int iVar1;
  
  if (param_1 != (LPCWSTR)0x0) {
    iVar1 = lstrlenW(param_1);
    FUN_00440bf0();
    WideCharToMultiByte(0,0,param_1,-1,&stack0xffffffec,iVar1 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  if (*(int *)((int)this + 0x18) != 0) {
    if (param_1 == (LPCWSTR)0x0) {
      (**(code **)((int)this + 0x18))(*(undefined4 *)((int)this + 8),0);
      return;
    }
    iVar1 = lstrlenW(param_1);
    FUN_00440bf0();
    WideCharToMultiByte(0,0,param_1,-1,&stack0xffffffec,iVar1 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
    (**(code **)((int)this + 0x18))(*(undefined4 *)((int)this + 8),&stack0xffffffec);
  }
  return;
}


