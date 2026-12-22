
/* ==== FUN_00465200 @ 00465200 ==== 
 * signature: undefined __cdecl FUN_00465200(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, byte param_11)
 * body: 00465200-004655b8
 */

void __cdecl
FUN_00465200(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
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
  if ((((-1 < param_5) && (param_3 <= DAT_0049990c)) && (-1 < param_6)) && (param_4 <= DAT_00499910)
     ) {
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
      local_10 = param_7;
      local_8 = param_9;
      local_c = param_8;
      local_4 = param_10;
      local_20 = param_3;
      local_1c = param_4;
      local_18 = param_5;
      local_14 = param_6;
      if (param_2 == 0) {
        FUN_00461a10(DAT_00505ce4);
        if (param_1 == 0) {
          iVar1 = (**(code **)(*DAT_00505ce4 + 0x14))
                            (DAT_00505ce4,&local_10,DAT_00505ce4,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
        else if (param_1 == 1) {
          FUN_00461a10(DAT_00505ce8);
          iVar1 = (**(code **)(*DAT_00505ce4 + 0x14))
                            (DAT_00505ce4,&local_10,DAT_00505ce8,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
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
        else if (param_1 == 1) {
          iVar1 = (**(code **)(*DAT_00505ce8 + 0x14))
                            (DAT_00505ce8,&local_10,DAT_00505ce8,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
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
        else if (param_1 == 1) {
          FUN_00461a10(DAT_00505ce8);
          iVar1 = (**(code **)(*DAT_00505ccc + 0x14))
                            (DAT_00505ccc,&local_10,DAT_00505ce8,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00461460(iVar1);
        }
        else {
          if (param_1 != 2) {
            return;
          }
          iVar1 = (**(code **)(*DAT_00505ccc + 0x14))
                            (DAT_00505ccc,&local_10,DAT_00505ccc,&local_20,uVar2,0);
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


