
/* ==== FUN_0041038a @ 0041038a ==== 
 * signature: undefined __cdecl FUN_0041038a(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0041038a-0041053d
 */

void __cdecl
FUN_0041038a(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  if (param_7 == 0) {
    FUN_00414ff0();
  }
  else {
    if (DAT_0043d7dc == 0) {
      FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_004336b8);
    }
    if ((((DAT_0043d7d0 <= param_3 + param_5) && (param_3 <= DAT_0043d7cc)) &&
        (DAT_0043d7d4 <= param_4 + param_6)) && (param_4 <= DAT_0043d7c8)) {
      if (param_4 < DAT_0043d7d4) {
        param_6 = param_6 - (DAT_0043d7d4 - param_4);
        param_4 = DAT_0043d7d4;
        if (param_6 < 1) {
          return;
        }
      }
      if ((param_4 + param_6 <= DAT_0043d7c8) || (0 < DAT_0043d7c8 - param_4)) {
        if (param_3 < DAT_0043d7d0) {
          param_5 = param_5 - (DAT_0043d7d0 - param_3);
          param_3 = DAT_0043d7d0;
          if (param_5 < 1) {
            return;
          }
        }
        if ((param_3 + param_5 <= DAT_0043d7cc) || (0 < DAT_0043d7cc - param_3)) {
          FUN_00414ff0();
        }
      }
    }
  }
  return;
}


