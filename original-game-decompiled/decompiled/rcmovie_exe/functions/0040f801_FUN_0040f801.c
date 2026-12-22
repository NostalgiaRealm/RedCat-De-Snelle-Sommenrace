
/* ==== FUN_0040f801 @ 0040f801 ==== 
 * signature: undefined __cdecl FUN_0040f801(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 0040f801-0040fbd4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040f801(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  if ((param_7 & 8) != 0) {
    local_8 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_0042c320)) && (-1 < param_6)) &&
     ((param_4 <= _DAT_0042c324 && (param_1 != param_2)))) {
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
      local_18 = param_3;
      local_10 = param_5;
      local_14 = param_4;
      local_c = param_6;
      local_28 = param_3;
      local_20 = param_5;
      local_24 = param_4;
      local_1c = param_6;
      local_38 = param_3;
      local_30 = param_5;
      local_34 = param_4;
      local_2c = param_6;
      if (param_2 == 0) {
        FUN_00402812(DAT_004383fc);
        if (param_1 == 1) {
          FUN_00402812(DAT_00438400);
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_28,DAT_00438400,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004332c4);
          }
        }
        else {
          FUN_00402812(DAT_004383e0);
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_28,DAT_004383e0,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004332f4);
          }
        }
      }
      else if (param_2 == 1) {
        FUN_00402812(DAT_00438400);
        if (param_1 == 0) {
          FUN_00402812(DAT_004383fc);
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_28,DAT_004383fc,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433324);
          }
        }
        else {
          FUN_00402812(DAT_004383e0);
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_28,DAT_004383e0,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433354);
          }
        }
      }
      else if (param_2 == 2) {
        FUN_00402812(DAT_004383e0);
        if (param_1 == 0) {
          FUN_00402812(DAT_004383fc);
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_28,DAT_004383fc,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433384);
          }
        }
        else {
          FUN_00402812(DAT_00438400);
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_28,DAT_00438400,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004333b4);
          }
        }
      }
      else {
        FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_004333e4);
      }
    }
  }
  return;
}


