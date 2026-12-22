
/* ==== FUN_0044a6b0 @ 0044a6b0 ==== 
 * signature: undefined __thiscall FUN_0044a6b0(void * this, LPCWSTR param_1, undefined4 param_2, LPCWSTR param_3, undefined4 param_4, undefined4 param_5, short * param_6)
 * body: 0044a6b0-0044a760
 */

void __thiscall
FUN_0044a6b0(void *this,LPCWSTR param_1,undefined4 param_2,LPCWSTR param_3,undefined4 param_4,
            undefined4 param_5,short *param_6)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (param_1 != (LPCWSTR)0x0) {
    iVar2 = lstrlenW(param_1);
    FUN_0044dd90();
    WideCharToMultiByte(0,0,param_1,-1,&stack0xffffffec,iVar2 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
    param_1 = (LPCWSTR)&stack0xffffffec;
  }
  if (param_3 == (LPCWSTR)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    puVar3 = &stack0xffffffec;
    iVar2 = lstrlenW(param_3);
    FUN_0044dd90();
    WideCharToMultiByte(0,0,param_3,-1,&stack0xffffffec,iVar2 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  if (*(code **)((int)this + 0x14) != (code *)0x0) {
    cVar1 = (**(code **)((int)this + 0x14))(*(undefined4 *)((int)this + 8),param_1,param_2,puVar3);
    *param_6 = -(ushort)(cVar1 != '\0');
  }
  return;
}


