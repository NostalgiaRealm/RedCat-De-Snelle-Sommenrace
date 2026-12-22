
/* ==== FUN_00487c5e @ 00487c5e ==== 
 * signature: undefined __stdcall FUN_00487c5e(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, byte param_11)
 * body: 00487c5e-00487c5f
 */

void FUN_00487c5e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 byte param_11)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0x1000000;
  if ((param_11 & 8) != 0) {
    uVar2 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_004c4d58)) && (-1 < param_6)) && (param_4 <= DAT_004c4d5c)
     ) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_004c4d5c < param_6) {
      param_6 = DAT_004c4d5c;
    }
    if (DAT_004c4d58 < param_5) {
      param_5 = DAT_004c4d58;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      uStack_10 = param_7;
      uStack_8 = param_9;
      uStack_c = param_8;
      uStack_4 = param_10;
      iStack_20 = param_3;
      iStack_1c = param_4;
      iStack_18 = param_5;
      iStack_14 = param_6;
      if (param_2 == 0) {
        FUN_004840d0(DAT_00530d6c);
        if (param_1 == 0) {
          iVar1 = (**(code **)(*DAT_00530d6c + 0x14))
                            (DAT_00530d6c,&uStack_10,DAT_00530d6c,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
        else if (param_1 == 1) {
          FUN_004840d0(DAT_00530d70);
          iVar1 = (**(code **)(*DAT_00530d6c + 0x14))
                            (DAT_00530d6c,&uStack_10,DAT_00530d70,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
          FUN_004840d0(DAT_00530d50);
          iVar1 = (**(code **)(*DAT_00530d6c + 0x14))
                            (DAT_00530d6c,&uStack_10,DAT_00530d50,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
      }
      else if (param_2 == 1) {
        FUN_004840d0(DAT_00530d70);
        if (param_1 == 0) {
          FUN_004840d0(DAT_00530d6c);
          iVar1 = (**(code **)(*DAT_00530d70 + 0x14))
                            (DAT_00530d70,&uStack_10,DAT_00530d6c,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
        else if (param_1 == 1) {
          iVar1 = (**(code **)(*DAT_00530d70 + 0x14))
                            (DAT_00530d70,&uStack_10,DAT_00530d70,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
          FUN_004840d0(DAT_00530d50);
          iVar1 = (**(code **)(*DAT_00530d70 + 0x14))
                            (DAT_00530d70,&uStack_10,DAT_00530d50,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
      }
      else {
        if (param_2 != 2) {
          FUN_00483730((byte *)s__s__d____unidentified_focus_erro_004c5800);
          return;
        }
        FUN_004840d0(DAT_00530d50);
        if (param_1 == 0) {
          FUN_004840d0(DAT_00530d6c);
          iVar1 = (**(code **)(*DAT_00530d50 + 0x14))
                            (DAT_00530d50,&uStack_10,DAT_00530d6c,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
        else if (param_1 == 1) {
          FUN_004840d0(DAT_00530d70);
          iVar1 = (**(code **)(*DAT_00530d50 + 0x14))
                            (DAT_00530d50,&uStack_10,DAT_00530d70,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
          iVar1 = (**(code **)(*DAT_00530d50 + 0x14))
                            (DAT_00530d50,&uStack_10,DAT_00530d50,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00483980(iVar1);
        }
      }
      FUN_00483730((byte *)s__s__d____blitting_error___s___004c4f98);
    }
  }
  return;
}


