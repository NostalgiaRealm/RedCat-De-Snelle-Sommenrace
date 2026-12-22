
/* ==== FUN_00415d50 @ 00415d50 ==== 
 * signature: bool __fastcall FUN_00415d50(void * param_1)
 * body: 00415d50-00415da3
 */

bool __fastcall FUN_00415d50(void *param_1)

{
  POINT pt;
  LONG *pLVar1;
  BOOL BVar2;
  LONG local_2c [4];
  tagPOINT local_1c;
  RECT local_14;
  
  pLVar1 = FUN_00415957(param_1,local_2c);
  local_14.left = *pLVar1;
  local_14.top = pLVar1[1];
  local_14.right = pLVar1[2];
  local_14.bottom = pLVar1[3];
  GetCursorPos(&local_1c);
  pt.y = local_1c.y;
  pt.x = local_1c.x;
  BVar2 = PtInRect(&local_14,pt);
  return (bool)('\x01' - (BVar2 != 1));
}


