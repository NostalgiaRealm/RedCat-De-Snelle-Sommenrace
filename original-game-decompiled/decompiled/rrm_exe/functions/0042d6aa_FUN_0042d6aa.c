
/* ==== FUN_0042d6aa @ 0042d6aa ==== 
 * signature: undefined __cdecl FUN_0042d6aa(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0042d6aa-0042d85d
 */

void __cdecl
FUN_0042d6aa(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  if (param_7 == 0) {
    FUN_0043a730();
  }
  else {
    if (DAT_0047c990 == 0) {
      FUN_004265ba((byte *)s__s__d____no_clipping_limit_set_0046c328);
    }
    if ((((DAT_0047c984 <= param_3 + param_5) && (param_3 <= DAT_0047c980)) &&
        (DAT_0047c988 <= param_4 + param_6)) && (param_4 <= DAT_0047c97c)) {
      if (param_4 < DAT_0047c988) {
        param_6 = param_6 - (DAT_0047c988 - param_4);
        param_4 = DAT_0047c988;
        if (param_6 < 1) {
          return;
        }
      }
      if ((param_4 + param_6 <= DAT_0047c97c) || (0 < DAT_0047c97c - param_4)) {
        if (param_3 < DAT_0047c984) {
          param_5 = param_5 - (DAT_0047c984 - param_3);
          param_3 = DAT_0047c984;
          if (param_5 < 1) {
            return;
          }
        }
        if ((param_3 + param_5 <= DAT_0047c980) || (0 < DAT_0047c980 - param_3)) {
          FUN_0043a730();
        }
      }
    }
  }
  return;
}


