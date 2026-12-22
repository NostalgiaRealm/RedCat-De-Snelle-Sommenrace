
/* ==== FUN_00426fa0 @ 00426fa0 ==== 
 * signature: undefined __cdecl FUN_00426fa0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, byte param_11)
 * body: 00426fa0-0042733d
 */

void __cdecl
FUN_00426fa0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            byte param_11)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0x1000000;
  if ((param_11 & 8) != 0) {
    uVar2 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_00463cb8)) && (-1 < param_6)) && (param_4 <= DAT_00463cbc)
     ) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_00463cbc < param_6) {
      param_6 = DAT_00463cbc;
    }
    if (DAT_00463cb8 < param_5) {
      param_5 = DAT_00463cb8;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      local_10 = param_7;
      local_8 = param_9;
      local_c = param_8;
      local_4 = param_10;
      local_20 = param_3;
      local_1c = param_4;
      local_18 = param_5;
      local_14 = param_6;
      if (param_2 == 0) {
        FUN_004245b0(DAT_004734ac);
        if (param_1 == 0) {
          iVar1 = (**(code **)(*DAT_004734ac + 0x14))
                            (DAT_004734ac,&local_10,DAT_004734ac,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
        else if (param_1 == 1) {
          FUN_004245b0(DAT_004734b0);
          iVar1 = (**(code **)(*DAT_004734ac + 0x14))
                            (DAT_004734ac,&local_10,DAT_004734b0,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
          FUN_004245b0(DAT_00473490);
          iVar1 = (**(code **)(*DAT_004734ac + 0x14))
                            (DAT_004734ac,&local_10,DAT_00473490,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
      }
      else if (param_2 == 1) {
        FUN_004245b0(DAT_004734b0);
        if (param_1 == 0) {
          FUN_004245b0(DAT_004734ac);
          iVar1 = (**(code **)(*DAT_004734b0 + 0x14))
                            (DAT_004734b0,&local_10,DAT_004734ac,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
        else if (param_1 == 1) {
          iVar1 = (**(code **)(*DAT_004734b0 + 0x14))
                            (DAT_004734b0,&local_10,DAT_004734b0,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
          FUN_004245b0(DAT_00473490);
          iVar1 = (**(code **)(*DAT_004734b0 + 0x14))
                            (DAT_004734b0,&local_10,DAT_00473490,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
      }
      else {
        if (param_2 != 2) {
          FUN_00423d00((byte *)s__s__d____unidentified_focus_erro_00464738);
          return;
        }
        FUN_004245b0(DAT_00473490);
        if (param_1 == 0) {
          FUN_004245b0(DAT_004734ac);
          iVar1 = (**(code **)(*DAT_00473490 + 0x14))
                            (DAT_00473490,&local_10,DAT_004734ac,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
        else if (param_1 == 1) {
          FUN_004245b0(DAT_004734b0);
          iVar1 = (**(code **)(*DAT_00473490 + 0x14))
                            (DAT_00473490,&local_10,DAT_004734b0,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
          iVar1 = (**(code **)(*DAT_00473490 + 0x14))
                            (DAT_00473490,&local_10,DAT_00473490,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00423f50(iVar1);
        }
      }
      FUN_00423d00((byte *)s__s__d____blitting_error___s___00463ed0);
    }
  }
  return;
}


