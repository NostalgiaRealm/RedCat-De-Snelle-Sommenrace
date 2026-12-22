
/* ==== FUN_10017623 @ 10017623 ==== 
 * signature: void * __stdcall FUN_10017623(HWND param_1, int param_2, int param_3)
 * body: 10017623-1001769b
 */

void * FUN_10017623(HWND param_1,int param_2,int param_3)

{
  HWND pHVar1;
  HWND pHVar2;
  void *pvVar3;
  
  pHVar1 = GetDlgItem(param_1,param_2);
  if (pHVar1 != (HWND)0x0) {
    pHVar2 = GetTopWindow(pHVar1);
    if ((pHVar2 != (HWND)0x0) &&
       (pvVar3 = FUN_10017623(pHVar1,param_2,param_3), pvVar3 != (void *)0x0)) {
      return pvVar3;
    }
    if (param_3 == 0) {
      pvVar3 = FUN_10016182();
      return pvVar3;
    }
    pvVar3 = (void *)FUN_100161a9((uint)pHVar1);
    if (pvVar3 != (void *)0x0) {
      return pvVar3;
    }
  }
  pHVar1 = GetTopWindow(param_1);
  while( true ) {
    if (pHVar1 == (HWND)0x0) {
      return (void *)0x0;
    }
    pvVar3 = FUN_10017623(pHVar1,param_2,param_3);
    if (pvVar3 != (void *)0x0) break;
    pHVar1 = GetWindow(pHVar1,2);
  }
  return pvVar3;
}


