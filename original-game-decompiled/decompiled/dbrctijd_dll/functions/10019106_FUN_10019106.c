
/* ==== FUN_10019106 @ 10019106 ==== 
 * signature: int __thiscall FUN_10019106(void * this, LPCSTR param_1, UINT param_2, int param_3)
 * body: 10019106-100191ec
 */

int __thiscall FUN_10019106(void *this,LPCSTR param_1,UINT param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  CHAR *lpCaption;
  CHAR local_118 [260];
  void *local_14;
  HWND local_10;
  int local_c;
  HWND local_8;
  
  local_14 = this;
  FUN_100190d8(0);
  local_10 = FUN_1001927e((HWND)0x0,&local_8);
  if (((local_10 == (HWND)0x0) ||
      (piVar1 = (int *)SendMessageA(local_8,0x376,0,0), piVar1 == (int *)0x0)) &&
     (piVar1 = (int *)0x0, this != (void *)0x0)) {
    piVar1 = (int *)((int)this + 0x9c);
  }
  local_c = 0;
  if ((piVar1 != (int *)0x0) && (local_c = *piVar1, param_3 != 0)) {
    *piVar1 = param_3 + 0x30000;
  }
  if (((param_2 & 0xf0) == 0) &&
     ((uVar2 = param_2 & 0xf, uVar2 < 2 || ((2 < uVar2 && (uVar2 < 5)))))) {
    param_2 = param_2 | 0x30;
  }
  if (this == (void *)0x0) {
    lpCaption = local_118;
    GetModuleFileNameA((HMODULE)0x0,local_118,0x104);
  }
  else {
    lpCaption = *(CHAR **)((int)this + 0x78);
  }
  iVar3 = MessageBoxA(local_10,param_1,lpCaption,param_2);
  if (piVar1 != (int *)0x0) {
    *piVar1 = local_c;
  }
  if (local_8 != (HWND)0x0) {
    EnableWindow(local_8,1);
  }
  FUN_100190d8(1);
  return iVar3;
}


