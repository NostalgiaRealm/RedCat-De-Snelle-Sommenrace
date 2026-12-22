
/* ==== FUN_004698a4 @ 004698a4 ==== 
 * signature: undefined __cdecl FUN_004698a4(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 004698a4-00469b8f
 */

void __cdecl FUN_004698a4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint in_EAX;
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = 0x1000000;
  if ((in_EAX & 8) != 0) {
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
      local_20 = param_3;
      local_1c = param_4;
      local_18 = param_5;
      local_14 = param_6;
      local_10 = param_3;
      local_c = param_4;
      local_8 = param_5;
      local_4 = param_6;
      if (param_2 == 0) {
        FUN_004663a0(DAT_0050d65c);
        if (param_1 == 1) {
          FUN_004663a0(DAT_0050d660);
          iVar1 = (**(code **)(*DAT_0050d65c + 0x14))
                            (DAT_0050d65c,&local_10,DAT_0050d660,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
        else {
          FUN_004663a0(DAT_0050d644);
          iVar1 = (**(code **)(*DAT_0050d65c + 0x14))
                            (DAT_0050d65c,&local_10,DAT_0050d644,&local_20,uVar2,0);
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
                            (DAT_0050d660,&local_10,DAT_0050d65c,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
        else {
          FUN_004663a0(DAT_0050d644);
          iVar1 = (**(code **)(*DAT_0050d660 + 0x14))
                            (DAT_0050d660,&local_10,DAT_0050d644,&local_20,uVar2,0);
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
                            (DAT_0050d644,&local_10,DAT_0050d65c,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00465df0(iVar1);
        }
        else {
          FUN_004663a0(DAT_0050d660);
          iVar1 = (**(code **)(*DAT_0050d644 + 0x14))
                            (DAT_0050d644,&local_10,DAT_0050d660,&local_20,uVar2,0);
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


