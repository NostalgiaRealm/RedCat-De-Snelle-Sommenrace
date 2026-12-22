
/* ==== FUN_00411f54 @ 00411f54 ==== 
 * signature: int __cdecl FUN_00411f54(int param_1)
 * body: 00411f54-00412047
 */

int __cdecl FUN_00411f54(int param_1)

{
  POINT pt;
  int iVar1;
  BOOL BVar2;
  int iVar3;
  RECT local_28;
  int local_18;
  int local_14;
  LONG local_10;
  LONG local_c;
  undefined4 local_8;
  
  local_18 = 0;
  local_14 = -1;
  FUN_00426480(&local_10,&local_c,&local_8,(int *)0x0);
  iVar3 = 0;
  while( true ) {
    if (0x1ff < iVar3) {
      return local_14;
    }
    local_18 = *(int *)(param_1 + iVar3 * 9);
    if (local_18 == -1) break;
    iVar1 = FUN_0042b4f0(local_18);
    if (iVar1 != 4) {
      return -1;
    }
    FUN_00411cec(&local_28.left,local_18);
    pt.y = local_c;
    pt.x = local_10;
    BVar2 = PtInRect(&local_28,pt);
    if (BVar2 == 0) {
      FUN_00411dab(1,local_18,*(int *)(param_1 + 4 + iVar3 * 9),0);
    }
    else {
      FUN_00411dab(1,local_18,*(int *)(param_1 + 4 + iVar3 * 9),1);
      local_14 = local_18;
    }
    iVar3 = iVar3 + 1;
  }
  return local_14;
}


