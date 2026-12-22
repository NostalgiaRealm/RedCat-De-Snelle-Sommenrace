
/* ==== FUN_00403f0a @ 00403f0a ==== 
 * signature: int __cdecl FUN_00403f0a(undefined * param_1)
 * body: 00403f0a-00403f9e
 */

int __cdecl FUN_00403f0a(undefined *param_1)

{
  POINT pt;
  bool bVar1;
  BOOL BVar2;
  int local_24;
  tagPOINT local_20;
  RECT local_18;
  int local_8;
  
  local_8 = FUN_00411c4f((int)param_1);
  if (((param_1 == &DAT_00453aa8) && (bVar1 = FUN_004136b0(), bVar1)) && (local_8 == -1)) {
    local_24 = 10;
    GetCursorPos(&local_20);
    for (; local_24 < 0xd; local_24 = local_24 + 1) {
      FUN_00411cec(&local_18.left,local_24);
      pt.y = local_20.y;
      pt.x = local_20.x;
      BVar2 = PtInRect(&local_18,pt);
      if (BVar2 != 0) {
        return local_24;
      }
    }
  }
  return local_8;
}


