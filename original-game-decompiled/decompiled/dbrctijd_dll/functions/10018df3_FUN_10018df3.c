
/* ==== FUN_10018df3 @ 10018df3 ==== 
 * signature: int __thiscall FUN_10018df3(void * this, int param_1)
 * body: 10018df3-10018e20
 */

int __thiscall FUN_10018df3(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    iVar1 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    iVar1 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return iVar1;
}


