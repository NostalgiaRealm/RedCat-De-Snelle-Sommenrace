
/* ==== FUN_004122e9 @ 004122e9 ==== 
 * signature: int __cdecl FUN_004122e9(int param_1, char param_2)
 * body: 004122e9-0041245a
 */

int __cdecl FUN_004122e9(int param_1,char param_2)

{
  POINT pt;
  int iVar1;
  BOOL BVar2;
  int *extraout_ECX;
  int *piVar3;
  int *piVar4;
  RECT local_28;
  int local_18;
  int local_14;
  LONG local_10;
  LONG local_c;
  undefined4 local_8;
  
  local_14 = -1;
  FUN_00426480(&local_10,&local_c,&local_8,(int *)0x0);
  FUN_00426200();
  if (param_2 != '\0') {
    DAT_00472098 = (int *)0xffffffff;
  }
  piVar3 = extraout_ECX;
  piVar4 = (int *)0x0;
  do {
    if (0x1ff < (int)piVar4) {
LAB_00412445:
      DAT_00472098 = DAT_00472090;
      FUN_00426260(piVar3);
      return local_14;
    }
    local_18 = *(int *)(param_1 + (int)piVar4 * 0x10d);
    if (local_18 == -1) {
      piVar3 = (int *)0xffffffff;
      goto LAB_00412445;
    }
    iVar1 = FUN_0042b4f0(local_18);
    if (iVar1 != 4) {
      return -1;
    }
    FUN_00411cec(&local_28.left,local_18);
    pt.y = local_c;
    pt.x = local_10;
    BVar2 = PtInRect(&local_28,pt);
    if (BVar2 == 0) {
      if (param_2 == '\0') {
        if (piVar4 == DAT_00472098) {
          FUN_00411e14(0,local_18,*(int *)(param_1 + 4 + (int)piVar4 * 0x10d),0,&local_28.left);
        }
      }
      else {
        FUN_00411e14(0,local_18,*(int *)(param_1 + 4 + (int)piVar4 * 0x10d),0,&local_28.left);
      }
    }
    else {
      FUN_00411e14(0,local_18,*(int *)(param_1 + 4 + (int)piVar4 * 0x10d),1,&local_28.left);
      DAT_00472090 = piVar4;
      local_14 = local_18;
      piVar4 = DAT_00472090;
    }
    piVar3 = (int *)((int)piVar4 + 1);
    piVar4 = piVar3;
  } while( true );
}


