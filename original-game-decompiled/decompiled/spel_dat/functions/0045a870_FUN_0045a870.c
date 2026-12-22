
/* ==== FUN_0045a870 @ 0045a870 ==== 
 * signature: bool __thiscall FUN_0045a870(void * this, POINT * param_1)
 * body: 0045a870-0045a88a
 */

bool __thiscall FUN_0045a870(void *this,POINT *param_1)

{
  BOOL BVar1;
  
  BVar1 = PtInRect(this,*param_1);
  return (bool)('\x01' - (BVar1 != 1));
}


