
/* ==== FUN_00416314 @ 00416314 ==== 
 * signature: int __fastcall FUN_00416314(int * param_1)
 * body: 00416314-004163a1
 */

int __fastcall FUN_00416314(int *param_1)

{
  POINT pt;
  BOOL BVar1;
  int local_28;
  RECT local_24;
  LONG local_14;
  LONG local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00426480(&local_14,&local_10,&local_8,param_1);
  local_c = -1;
  local_28 = 0;
  do {
    if (param_1[8] <= local_28) {
LAB_00416392:
      param_1[7] = local_c;
      return local_c;
    }
    FUN_00411cec(&local_24.left,param_1[local_28 * 0x43 + 0xb]);
    pt.y = local_10;
    pt.x = local_14;
    BVar1 = PtInRect(&local_24,pt);
    if (BVar1 != 0) {
      local_c = local_28;
      goto LAB_00416392;
    }
    local_28 = local_28 + 1;
  } while( true );
}


