
/* ==== FUN_0045a864 @ 0045a864 ==== 
 * signature: bool __thiscall FUN_0045a864(void * this, POINT * param_1)
 * body: 0045a864-0045a86f
 */

bool __thiscall FUN_0045a864(void *this,POINT *param_1)

{
  BOOL BVar1;
  
  BVar1 = PtInRect(this,*param_1);
  return (bool)('\x01' - (BVar1 != 1));
}


