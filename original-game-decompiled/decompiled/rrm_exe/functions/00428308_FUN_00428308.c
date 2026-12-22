
/* ==== FUN_00428308 @ 00428308 ==== 
 * signature: undefined __cdecl FUN_00428308(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 00428308-00428508
 */

void __cdecl
FUN_00428308(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  int iVar1;
  undefined4 local_7c [20];
  uint local_2c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000400;
  local_18 = param_2;
  local_10 = param_4;
  local_14 = param_3;
  local_c = param_5;
  local_7c[0] = 100;
  if ((DAT_00468988 == 0x10) || (DAT_00468988 == 0x18)) {
    if (DAT_004778e8 == 0) {
      local_2c = param_6;
    }
    else {
      local_2c = FUN_00429e93(param_6,0x18);
    }
  }
  else {
    local_2c = param_6;
  }
  if (param_1 == 0) {
    FUN_00427602(DAT_004778a4);
    iVar1 = (**(code **)(*DAT_004778a4 + 0x14))(DAT_004778a4,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____blitting_error___s___00469cb0);
    }
  }
  else if (param_1 == 1) {
    FUN_00427602(DAT_004778a8);
    iVar1 = (**(code **)(*DAT_004778a8 + 0x14))(DAT_004778a8,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____blitting_error___s___00469d08);
    }
  }
  else if (param_1 == 2) {
    FUN_00427602(DAT_00477888);
    iVar1 = (**(code **)(*DAT_00477888 + 0x14))(DAT_00477888,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____blitting_error___s___00469cdc);
    }
  }
  return;
}


