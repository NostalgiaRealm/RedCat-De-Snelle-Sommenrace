
/* ==== FUN_004359f0 @ 004359f0 ==== 
 * signature: HWND __thiscall FUN_004359f0(void * this, HWND param_1, HMENU param_2, int * param_3)
 * body: 004359f0-00435aa0
 */

HWND __thiscall FUN_004359f0(void *this,HWND param_1,HMENU param_2,int *param_3)

{
  uint uVar1;
  HWND pHVar2;
  
  *(undefined4 *)((int)this + 0x1d) = 0;
  if (PTR_s_STATIC_00468cb8 == (undefined *)0x0) {
    PTR_s_STATIC_00468cb8 = (undefined *)0x0;
  }
  uVar1 = FUN_00438370(0x483260,(WNDCLASSEXA *)&DAT_00468c88,(UINT *)((int)this + 0x19));
  if ((short)uVar1 == 0) {
    pHVar2 = (HWND)0x0;
  }
  else {
    FUN_004376e0(0x483260,(undefined4 *)((int)this + 8),this);
    if (param_2 == (HMENU)0x0) {
      param_2 = this;
    }
    pHVar2 = CreateWindowExA(0x28,(LPCSTR)(uVar1 & 0xffff),&DAT_004734f4,0x50000000,*param_3,
                             param_3[1],param_3[2] - *param_3,param_3[3] - param_3[1],param_1,
                             param_2,DAT_00483264,(LPVOID)0x0);
  }
  ShowWindow(*(HWND *)((int)this + 4),5);
  UpdateWindow(*(HWND *)((int)this + 4));
  return pHVar2;
}


