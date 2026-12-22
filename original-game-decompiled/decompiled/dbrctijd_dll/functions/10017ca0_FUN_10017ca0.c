
/* ==== FUN_10017ca0 @ 10017ca0 ==== 
 * signature: undefined __thiscall FUN_10017ca0(void * this, int param_1)
 * body: 10017ca0-10017e54
 */

void __thiscall FUN_10017ca0(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  HWND pHVar3;
  int iVar4;
  HWND pHVar5;
  uint *puVar6;
  uint local_64 [5];
  RECT local_50;
  tagRECT local_3c;
  tagRECT local_2c;
  tagRECT local_1c;
  void *local_c;
  uint local_8;
  
  local_c = this;
  local_8 = FUN_10015bb3((int)this);
  if (param_1 == 0) {
    if ((local_8 & 0x40000000) == 0) {
      pHVar5 = GetWindow(*(HWND *)((int)this + 0x1c),4);
    }
    else {
      pHVar5 = GetParent(*(HWND *)((int)this + 0x1c));
    }
    if ((pHVar5 != (HWND)0x0) &&
       (pHVar3 = (HWND)SendMessageA(pHVar5,0x36b,0,0), pHVar3 != (HWND)0x0)) {
      pHVar5 = pHVar3;
    }
  }
  else {
    pHVar5 = *(HWND *)(param_1 + 0x1c);
  }
  GetWindowRect(*(HWND *)((int)this + 0x1c),&local_2c);
  if ((local_8 & 0x40000000) == 0) {
    if ((pHVar5 != (HWND)0x0) &&
       ((uVar1 = GetWindowLongA(pHVar5,-0x10), (uVar1 & 0x10000000) == 0 ||
        ((uVar1 & 0x20000000) != 0)))) {
      pHVar5 = (HWND)0x0;
    }
    local_64[0] = 0x28;
    if (pHVar5 == (HWND)0x0) {
      iVar2 = FUN_1000d4bf();
      pHVar5 = (HWND)0x0;
      if (iVar2 != 0) {
        pHVar5 = *(HWND *)(iVar2 + 0x1c);
      }
      puVar6 = local_64;
      iVar2 = xMonitorFromWindow(pHVar5,1);
      FUN_1000d970(iVar2,puVar6);
      CopyRect(&local_3c,&local_50);
      CopyRect(&local_1c,&local_50);
    }
    else {
      GetWindowRect(pHVar5,&local_3c);
      puVar6 = local_64;
      iVar2 = xMonitorFromWindow(pHVar5,2);
      FUN_1000d970(iVar2,puVar6);
      CopyRect(&local_1c,&local_50);
    }
  }
  else {
    pHVar3 = GetParent(*(HWND *)((int)this + 0x1c));
    GetClientRect(pHVar3,&local_1c);
    GetClientRect(pHVar5,&local_3c);
    MapWindowPoints(pHVar5,pHVar3,(LPPOINT)&local_3c,2);
  }
  iVar2 = (local_3c.left + local_3c.right) / 2 - (local_2c.right - local_2c.left) / 2;
  iVar4 = (local_3c.top + local_3c.bottom) / 2 - (local_2c.bottom - local_2c.top) / 2;
  if ((local_1c.left <= iVar2) &&
     (local_1c.left = iVar2, local_1c.right < (local_2c.right - local_2c.left) + iVar2)) {
    local_1c.left = (local_1c.right - local_2c.right) + local_2c.left;
  }
  if ((local_1c.top <= iVar4) &&
     (local_1c.top = iVar4, local_1c.bottom < (local_2c.bottom - local_2c.top) + iVar4)) {
    local_1c.top = (local_2c.top - local_2c.bottom) + local_1c.bottom;
  }
  FUN_10015be7(local_c,0,local_1c.left,local_1c.top,-1,-1,0x15);
  return;
}


