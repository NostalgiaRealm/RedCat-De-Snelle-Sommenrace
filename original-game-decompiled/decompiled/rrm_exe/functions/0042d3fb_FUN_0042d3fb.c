
/* ==== FUN_0042d3fb @ 0042d3fb ==== 
 * signature: undefined __cdecl FUN_0042d3fb(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0042d3fb-0042d6a9
 */

void __cdecl
FUN_0042d3fb(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = FUN_0042709c(DAT_004778a4);
  }
  else if (param_1 == 1) {
    local_8 = FUN_0042709c(DAT_004778a8);
  }
  else if (param_1 == 2) {
    local_8 = FUN_0042709c(DAT_00477888);
  }
  else {
    FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_0046c27c);
  }
  if (param_7 == 0) {
    FUN_0043a730();
  }
  else {
    if (DAT_0047c990 == 0) {
      FUN_004265ba((byte *)s__s__d____no_clipping_limit_set_0046c2b8);
    }
    if (param_3 + param_5 < DAT_0047c984) {
      return;
    }
    if (DAT_0047c980 < param_3) {
      return;
    }
    if (param_4 + param_6 < DAT_0047c988) {
      return;
    }
    if (DAT_0047c97c < param_4) {
      return;
    }
    if (param_4 < DAT_0047c988) {
      param_6 = param_6 - (DAT_0047c988 - param_4);
      param_4 = DAT_0047c988;
      if (param_6 < 1) {
        return;
      }
    }
    if ((DAT_0047c97c < param_4 + param_6) && (DAT_0047c97c - param_4 < 1)) {
      return;
    }
    if (param_3 < DAT_0047c984) {
      param_5 = param_5 - (DAT_0047c984 - param_3);
      param_3 = DAT_0047c984;
      if (param_5 < 1) {
        return;
      }
    }
    if ((DAT_0047c980 < param_3 + param_5) && (DAT_0047c980 - param_3 < 1)) {
      return;
    }
    FUN_0043a730();
  }
  if (param_1 == 0) {
    FUN_00427539(DAT_004778a4,local_8);
  }
  else if (param_1 == 1) {
    FUN_00427539(DAT_004778a8,local_8);
  }
  else if (param_1 == 2) {
    FUN_00427539(DAT_00477888,local_8);
  }
  else {
    FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_0046c2ec);
  }
  return;
}


