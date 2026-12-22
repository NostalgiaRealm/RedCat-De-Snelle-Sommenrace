
/* ==== FUN_100196ac @ 100196ac ==== 
 * signature: undefined __thiscall FUN_100196ac(void * this, int param_1, int param_2)
 * body: 100196ac-10019795
 */

void __thiscall FUN_100196ac(void *this,int param_1,int param_2)

{
  undefined4 *lpTlsValue;
  HLOCAL pvVar1;
  int *piVar2;
  
  lpTlsValue = TlsGetValue(*(DWORD *)this);
  if (lpTlsValue == (undefined4 *)0x0) {
    lpTlsValue = FUN_100194c9(0x10);
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = (undefined4 *)0x0;
    }
    else {
      *lpTlsValue = &PTR_FUN_1001c8a8;
    }
    lpTlsValue[2] = 0;
    lpTlsValue[3] = 0;
    piVar2 = lpTlsValue + 2;
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
    FUN_100194b6((void *)((int)this + 0x14),(int)lpTlsValue);
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  }
  else {
    piVar2 = lpTlsValue + 2;
    if ((param_1 < *piVar2) || (param_2 == 0)) goto LAB_10019783;
  }
  if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
    pvVar1 = LocalAlloc(0,*(int *)((int)this + 0xc) << 2);
  }
  else {
    pvVar1 = LocalReAlloc((HLOCAL)lpTlsValue[3],*(int *)((int)this + 0xc) << 2,2);
  }
  lpTlsValue[3] = pvVar1;
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_100152b8();
  }
  _memset((void *)(lpTlsValue[3] + *piVar2 * 4),0,
          (*piVar2 * 0x3fffffff + *(int *)((int)this + 0xc)) * 4);
  *piVar2 = *(int *)((int)this + 0xc);
  TlsSetValue(*(DWORD *)this,lpTlsValue);
LAB_10019783:
  *(int *)(lpTlsValue[3] + param_1 * 4) = param_2;
  return;
}


