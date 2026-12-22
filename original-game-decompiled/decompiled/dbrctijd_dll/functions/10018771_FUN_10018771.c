
/* ==== FUN_10018771 @ 10018771 ==== 
 * signature: undefined __thiscall FUN_10018771(void * this, int param_1)
 * body: 10018771-100187c6
 */

void __thiscall FUN_10018771(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if ((DAT_1002da98 == (HBITMAP)0x0) && (FUN_1001a089(), DAT_1002da98 == (HBITMAP)0x0)) {
      return;
    }
    SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                       (HBITMAP)0x0,DAT_1002da98);
  }
  return;
}


