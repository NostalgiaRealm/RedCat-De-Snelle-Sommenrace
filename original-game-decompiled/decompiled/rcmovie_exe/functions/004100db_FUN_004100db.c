
/* ==== FUN_004100db @ 004100db ==== 
 * signature: undefined __cdecl FUN_004100db(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004100db-00410389
 */

void __cdecl
FUN_004100db(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = FUN_004022ac(DAT_004383fc);
  }
  else if (param_1 == 1) {
    local_8 = FUN_004022ac(DAT_00438400);
  }
  else if (param_1 == 2) {
    local_8 = FUN_004022ac(DAT_004383e0);
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0043360c);
  }
  if (param_7 == 0) {
    FUN_00414ff0();
  }
  else {
    if (DAT_0043d7dc == 0) {
      FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_00433648);
    }
    if (param_3 + param_5 < DAT_0043d7d0) {
      return;
    }
    if (DAT_0043d7cc < param_3) {
      return;
    }
    if (param_4 + param_6 < DAT_0043d7d4) {
      return;
    }
    if (DAT_0043d7c8 < param_4) {
      return;
    }
    if (param_4 < DAT_0043d7d4) {
      param_6 = param_6 - (DAT_0043d7d4 - param_4);
      param_4 = DAT_0043d7d4;
      if (param_6 < 1) {
        return;
      }
    }
    if ((DAT_0043d7c8 < param_4 + param_6) && (DAT_0043d7c8 - param_4 < 1)) {
      return;
    }
    if (param_3 < DAT_0043d7d0) {
      param_5 = param_5 - (DAT_0043d7d0 - param_3);
      param_3 = DAT_0043d7d0;
      if (param_5 < 1) {
        return;
      }
    }
    if ((DAT_0043d7cc < param_3 + param_5) && (DAT_0043d7cc - param_3 < 1)) {
      return;
    }
    FUN_00414ff0();
  }
  if (param_1 == 0) {
    FUN_00402749(DAT_004383fc,local_8);
  }
  else if (param_1 == 1) {
    FUN_00402749(DAT_00438400,local_8);
  }
  else if (param_1 == 2) {
    FUN_00402749(DAT_004383e0,local_8);
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0043367c);
  }
  return;
}


