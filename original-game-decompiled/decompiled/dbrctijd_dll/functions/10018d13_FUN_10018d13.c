
/* ==== FUN_10018d13 @ 10018d13 ==== 
 * signature: undefined __thiscall FUN_10018d13(void * this, int param_1)
 * body: 10018d13-10018d4e
 */

void __thiscall FUN_10018d13(void *this,int param_1)

{
  HGDIOBJ h;
  
  h = GetStockObject(param_1);
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SelectObject(*(HDC *)((int)this + 4),h);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SelectObject(*(HDC *)((int)this + 8),h);
  }
  FUN_10019083();
  return;
}


