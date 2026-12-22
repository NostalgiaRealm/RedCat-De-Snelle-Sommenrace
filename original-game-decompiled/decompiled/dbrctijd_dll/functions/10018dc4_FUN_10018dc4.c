
/* ==== FUN_10018dc4 @ 10018dc4 ==== 
 * signature: COLORREF __thiscall FUN_10018dc4(void * this, COLORREF param_1)
 * body: 10018dc4-10018df2
 */

COLORREF __thiscall FUN_10018dc4(void *this,COLORREF param_1)

{
  COLORREF CVar1;
  
  CVar1 = 0xffffffff;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    CVar1 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    CVar1 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return CVar1;
}


