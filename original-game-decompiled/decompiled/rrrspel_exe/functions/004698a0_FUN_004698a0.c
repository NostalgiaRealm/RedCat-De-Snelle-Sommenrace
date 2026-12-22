
/* ==== FUN_004698a0 @ 004698a0 ==== 
 * signature: undefined __stdcall FUN_004698a0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, byte param_7)
 * body: 004698a0-004698a0
 */

void FUN_004698a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 byte param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar2 = 0x1000000;
  if ((param_7 & 8) != 0) {
    uVar2 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_004a0fc4)) && (-1 < param_6)) &&
     ((param_4 <= DAT_004a0fc8 && (param_1 != param_2)))) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_004a0fc8 < param_6) {
      param_6 = DAT_004a0fc8;
    }
    if (DAT_004a0fc4 < param_5) {
      param_5 = DAT_004a0fc4;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      iStack_20 = param_3;
      iStack_1c = param_4;
      iStack_18 = param_5;
      iStack_14 = param_6;
      iStack_10 = param_3;
      iStack_c = param_4;
      iStack_8 = param_5;
      iStack_4 = param_6;
      if (param_2 == 0) {
        FUN_004663a0(DAT_0050d65c);
        if (param_1 == 1) {
          FUN_004663a0(DAT_0050d660);
          iVar1 = (**(code **)(*DAT_0050d65c + 0x14))
                            (DAT_0050d65c,&iStack_10,DAT_0050d660,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
        else {
          FUN_004663a0(DAT_0050d644);
          iVar1 = (**(code **)(*DAT_0050d65c + 0x14))
                            (DAT_0050d65c,&iStack_10,DAT_0050d644,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
      }
      else if (param_2 == 1) {
        FUN_004663a0(DAT_0050d660);
        if (param_1 == 0) {
          FUN_004663a0(DAT_0050d65c);
          iVar1 = (**(code **)(*DAT_0050d660 + 0x14))
                            (DAT_0050d660,&iStack_10,DAT_0050d65c,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
        else {
          FUN_004663a0(DAT_0050d644);
          iVar1 = (**(code **)(*DAT_0050d660 + 0x14))
                            (DAT_0050d660,&iStack_10,DAT_0050d644,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
      }
      else {
        if (param_2 != 2) {
          FUN_00465b80(s__s__d____unidentified_focus_erro_004a1a78);
          return;
        }
        FUN_004663a0(DAT_0050d644);
        if (param_1 == 0) {
          FUN_004663a0(DAT_0050d65c);
          iVar1 = (**(code **)(*DAT_0050d644 + 0x14))
                            (DAT_0050d644,&iStack_10,DAT_0050d65c,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
        else {
          FUN_004663a0(DAT_0050d660);
          iVar1 = (**(code **)(*DAT_0050d644 + 0x14))
                            (DAT_0050d644,&iStack_10,DAT_0050d660,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
      }
      FUN_00465b80(s__s__d____blitting_error___s___004a11f8);
    }
  }
  return;
}


