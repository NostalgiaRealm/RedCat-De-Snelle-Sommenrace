
/* ==== FUN_10017719 @ 10017719 ==== 
 * signature: undefined __thiscall FUN_10017719(void * this, LPRECT param_1, int param_2)
 * body: 10017719-10017743
 */

void __thiscall FUN_10017719(void *this,LPRECT param_1,int param_2)

{
  uint dwExStyle;
  DWORD dwStyle;
  BOOL bMenu;
  
  dwExStyle = FUN_10015bcd((int)this);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = FUN_10015bb3((int)this);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}


