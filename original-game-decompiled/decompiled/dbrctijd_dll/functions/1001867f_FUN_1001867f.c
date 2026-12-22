
/* ==== FUN_1001867f @ 1001867f ==== 
 * signature: undefined __thiscall FUN_1001867f(void * this, int param_1)
 * body: 1001867f-1001870e
 */

void __thiscall FUN_1001867f(void *this,int param_1)

{
  int iVar1;
  HWND pHVar2;
  void *pvVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    if (param_1 == 0) {
      iVar1 = *(int *)((int)this + 0x14);
      pHVar2 = GetFocus();
      if (pHVar2 == *(HWND *)(iVar1 + 0x1c)) {
        GetParent(*(HWND *)(iVar1 + 0x1c));
        pvVar3 = FUN_10016182();
        pHVar2 = (HWND)0x0;
        if (*(int *)((int)this + 0x14) != 0) {
          pHVar2 = *(HWND *)(*(int *)((int)this + 0x14) + 0x1c);
        }
        GetNextDlgTabItem(*(HWND *)((int)pvVar3 + 0x1c),pHVar2,0);
        pvVar3 = FUN_10016182();
        FUN_10015c78((int)pvVar3);
      }
    }
    FUN_10015c51(*(void **)((int)this + 0x14),param_1);
  }
  else {
    if (*(int *)((int)this + 0x10) != 0) {
      return;
    }
    EnableMenuItem(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                   (-(uint)(param_1 != 0) & 0xfffffffd) + 3 | 0x400);
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  return;
}


