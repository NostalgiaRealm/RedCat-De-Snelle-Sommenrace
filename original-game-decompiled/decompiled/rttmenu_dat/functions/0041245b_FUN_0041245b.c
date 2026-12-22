
/* ==== FUN_0041245b @ 0041245b ==== 
 * signature: int __cdecl FUN_0041245b(int param_1)
 * body: 0041245b-00412605
 */

int __cdecl FUN_0041245b(int param_1)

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
  
  local_14 = -1;
  FUN_00426480(&local_10,&local_c,&local_8,(int *)0x0);
  FUN_00426fa0(0,1,0,0,0x280,0x1e0,0,0,0x280,0x1e0,0);
  FUN_00426a20(1);
  for (iVar3 = 0; (iVar3 < 0x200 && (local_18 = *(int *)(param_1 + iVar3 * 9), local_18 != -1));
      iVar3 = iVar3 + 1) {
    iVar1 = FUN_0042b4f0(local_18);
    if (iVar1 != 4) {
      return -1;
    }
    FUN_00411cec(&local_28.left,local_18);
    pt.y = local_c;
    pt.x = local_10;
    BVar2 = PtInRect(&local_28,pt);
    if (BVar2 == 0) {
      if (*(char *)(param_1 + 8 + iVar3 * 9) == '\x01') {
        FUN_00411e14(1,local_18,*(int *)(param_1 + 4 + iVar3 * 9),0,&local_28.left);
      }
      else {
        FUN_00411e14(1,local_18,*(int *)(param_1 + 4 + iVar3 * 9),3,&local_28.left);
      }
    }
    else {
      if (*(char *)(param_1 + 8 + iVar3 * 9) == '\x01') {
        FUN_00411e14(1,local_18,*(int *)(param_1 + 4 + iVar3 * 9),1,&local_28.left);
      }
      else {
        FUN_00411e14(1,local_18,*(int *)(param_1 + 4 + iVar3 * 9),3,&local_28.left);
      }
      local_14 = local_18;
    }
  }
  FUN_00426ab0(1);
  FUN_00423d90();
  return local_14;
}


