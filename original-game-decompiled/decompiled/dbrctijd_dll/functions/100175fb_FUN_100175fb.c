
/* ==== FUN_100175fb @ 100175fb ==== 
 * signature: void * __fastcall FUN_100175fb(int param_1)
 * body: 100175fb-10017622
 */

void * __fastcall FUN_100175fb(int param_1)

{
  HWND__ *pHVar1;
  void *pvVar2;
  
  if ((param_1 != 0) && (pHVar1 = *(HWND__ **)(param_1 + 0x1c), pHVar1 != (HWND__ *)0x0)) {
    do {
      pHVar1 = AfxGetParentOwner(pHVar1);
    } while (pHVar1 != (HWND__ *)0x0);
    pvVar2 = FUN_10016182();
    return pvVar2;
  }
  return (void *)0x0;
}


