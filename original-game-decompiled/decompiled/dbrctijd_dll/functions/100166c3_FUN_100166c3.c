
/* ==== FUN_100166c3 @ 100166c3 ==== 
 * signature: bool __thiscall FUN_100166c3(void * this, DWORD param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, int param_5, int param_6, int param_7, int param_8, HWND param_9, HMENU param_10, LPVOID param_11)
 * body: 100166c3-10016788
 */

bool __thiscall
FUN_100166c3(void *this,DWORD param_1,LPCSTR param_2,LPCSTR param_3,DWORD param_4,int param_5,
            int param_6,int param_7,int param_8,HWND param_9,HMENU param_10,LPVOID param_11)

{
  int iVar1;
  HWND pHVar2;
  bool bVar3;
  LPVOID local_34;
  HINSTANCE local_30;
  HMENU local_2c;
  HWND local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  DWORD local_14;
  LPCSTR local_10;
  LPCSTR local_c;
  DWORD local_8;
  
  local_8 = param_1;
  local_c = param_2;
  local_10 = param_3;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_2c = param_10;
  iVar1 = FUN_10019ba4();
  local_30 = *(HINSTANCE *)(iVar1 + 8);
  local_34 = param_11;
  iVar1 = (**(code **)(*(int *)this + 0x5c))(&local_34);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0xa4))();
    bVar3 = false;
  }
  else {
    FUN_10016635((int)this);
    pHVar2 = CreateWindowExA(local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                             local_28,local_2c,local_30,local_34);
    iVar1 = FUN_10016681();
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 0xa4))();
    }
    bVar3 = pHVar2 != (HWND)0x0;
  }
  return bVar3;
}


