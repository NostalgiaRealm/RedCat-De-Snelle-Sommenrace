
/* ==== FUN_00441c50 @ 00441c50 ==== 
 * signature: HWND __thiscall FUN_00441c50(void * this, HWND param_1, HMENU param_2, int * param_3)
 * body: 00441c50-00441d00
 */

HWND __thiscall FUN_00441c50(void *this,HWND param_1,HMENU param_2,int *param_3)

{
  uint uVar1;
  HWND pHVar2;
  
  *(undefined4 *)((int)this + 0x1d) = 0;
  if (PTR_s_STATIC_00473310 == (undefined *)0x0) {
    PTR_s_STATIC_00473310 = (undefined *)0x0;
  }
  uVar1 = FUN_004449a0(0x47d5d8,(WNDCLASSEXA *)&DAT_004732e0,(UINT *)((int)this + 0x19));
  if ((short)uVar1 == 0) {
    pHVar2 = (HWND)0x0;
  }
  else {
    FUN_00443a50(0x47d5d8,(undefined4 *)((int)this + 8),this);
    if (param_2 == (HMENU)0x0) {
      param_2 = this;
    }
    pHVar2 = CreateWindowExA(0x28,(LPCSTR)(uVar1 & 0xffff),(LPCSTR)&DAT_00476070,0x50000000,*param_3
                             ,param_3[1],param_3[2] - *param_3,param_3[3] - param_3[1],param_1,
                             param_2,DAT_0047d5dc,(LPVOID)0x0);
  }
  ShowWindow(*(HWND *)((int)this + 4),5);
  UpdateWindow(*(HWND *)((int)this + 4));
  return pHVar2;
}


