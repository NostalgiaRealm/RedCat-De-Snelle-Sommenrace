
/* ==== FUN_0040fbd5 @ 0040fbd5 ==== 
 * signature: undefined __cdecl FUN_0040fbd5(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, uint param_11)
 * body: 0040fbd5-004100da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040fbd5(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            uint param_11)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  if ((param_11 & 8) != 0) {
    local_8 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_0042c320)) && (-1 < param_6)) &&
     (param_4 <= _DAT_0042c324)) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (_DAT_0042c324 < param_6) {
      param_6 = _DAT_0042c324;
    }
    if (DAT_0042c320 < param_5) {
      param_5 = DAT_0042c320;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      local_18 = param_7;
      local_10 = param_9;
      local_14 = param_8;
      local_c = param_10;
      local_28 = param_3;
      local_20 = param_5;
      local_24 = param_4;
      local_1c = param_6;
      if (param_2 == 0) {
        FUN_00402812(DAT_004383fc);
        if (param_1 == 0) {
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_18,DAT_004383fc,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433420);
          }
        }
        else if (param_1 == 1) {
          FUN_00402812(DAT_00438400);
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_18,DAT_00438400,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433450);
          }
        }
        else if (param_1 == 2) {
          FUN_00402812(DAT_004383e0);
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_18,DAT_004383e0,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433480);
          }
        }
      }
      else if (param_2 == 1) {
        FUN_00402812(DAT_00438400);
        if (param_1 == 0) {
          FUN_00402812(DAT_004383fc);
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_18,DAT_004383fc,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433540);
          }
        }
        else if (param_1 == 1) {
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_18,DAT_00438400,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433570);
          }
        }
        else if (param_1 == 2) {
          FUN_00402812(DAT_004383e0);
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_18,DAT_004383e0,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004335a0);
          }
        }
      }
      else if (param_2 == 2) {
        FUN_00402812(DAT_004383e0);
        if (param_1 == 0) {
          FUN_00402812(DAT_004383fc);
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_18,DAT_004383fc,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004334b0);
          }
        }
        else if (param_1 == 1) {
          FUN_00402812(DAT_00438400);
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_18,DAT_00438400,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004334e0);
          }
        }
        else if ((param_1 == 2) &&
                (iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                                   (DAT_004383e0,&local_18,DAT_004383e0,&local_28,local_8,0),
                iVar1 != 0)) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d____blitting_error___s___00433510);
        }
      }
      else {
        FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_004335d0);
      }
    }
  }
  return;
}


