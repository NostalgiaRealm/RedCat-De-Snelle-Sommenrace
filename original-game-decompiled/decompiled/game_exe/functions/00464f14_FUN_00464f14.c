
/* ==== FUN_00464f14 @ 00464f14 ==== 
 * signature: undefined __cdecl FUN_00464f14(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00464f14-004651ff
 */

void __cdecl FUN_00464f14(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
  if ((((-1 < param_5) && (param_3 <= DAT_0049990c)) && (-1 < param_6)) &&
     ((param_4 <= DAT_00499910 && (param_1 != param_2)))) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_00499910 < param_6) {
      param_6 = DAT_00499910;
    }
    if (DAT_0049990c < param_5) {
      param_5 = DAT_0049990c;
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
        FUN_00461a10(DAT_00505ce4);
        if (param_1 == 1) {
          FUN_00461a10(DAT_00505ce8);
          iVar1 = (**(code **)(*DAT_00505ce4 + 0x14))
                            (DAT_00505ce4,&local_10,DAT_00505ce8,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
        else {
          FUN_00461a10(DAT_00505ccc);
          iVar1 = (**(code **)(*DAT_00505ce4 + 0x14))
                            (DAT_00505ce4,&local_10,DAT_00505ccc,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
      }
      else if (param_2 == 1) {
        FUN_00461a10(DAT_00505ce8);
        if (param_1 == 0) {
          FUN_00461a10(DAT_00505ce4);
          iVar1 = (**(code **)(*DAT_00505ce8 + 0x14))
                            (DAT_00505ce8,&local_10,DAT_00505ce4,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
        else {
          FUN_00461a10(DAT_00505ccc);
          iVar1 = (**(code **)(*DAT_00505ce8 + 0x14))
                            (DAT_00505ce8,&local_10,DAT_00505ccc,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
      }
      else {
        if (param_2 != 2) {
          FUN_004611f0(s__s__d____unidentified_focus_erro_0049a3c0);
          return;
        }
        FUN_00461a10(DAT_00505ccc);
        if (param_1 == 0) {
          FUN_00461a10(DAT_00505ce4);
          iVar1 = (**(code **)(*DAT_00505ccc + 0x14))
                            (DAT_00505ccc,&local_10,DAT_00505ce4,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
        else {
          FUN_00461a10(DAT_00505ce8);
          iVar1 = (**(code **)(*DAT_00505ccc + 0x14))
                            (DAT_00505ccc,&local_10,DAT_00505ce8,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
      }
      FUN_004611f0(s__s__d____blitting_error___s___00499b40);
    }
  }
  return;
}


