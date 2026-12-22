
/* ==== FUN_0040a566 @ 0040a566 ==== 
 * signature: undefined4 __cdecl FUN_0040a566(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, int param_7)
 * body: 0040a566-0040a724
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_0040a566(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7)

{
  if (DAT_0043d4dc == 0) {
    FUN_004017ca((byte *)s__s__d_____playing_smacker__Smack_004314b0);
  }
  DAT_0043d4d8 = _SmackOpen_12(param_1,0xfe000,0xffffffff);
  if (DAT_0043d4d8 == 0) {
    FUN_004014f6((byte *)s_failed_to_open_smacker_file__s__004314e8);
  }
  else {
    if (param_4 == -1) {
      param_4 = *(int *)(DAT_0043d4d8 + 4);
    }
    if (param_5 == -1) {
      param_5 = *(int *)(DAT_0043d4d8 + 8);
    }
    if (param_2 == -1) {
      param_2 = (DAT_0042c320 - param_4) / 2;
    }
    if (param_3 == -1) {
      param_3 = (_DAT_0042c324 - param_5) / 2;
    }
    if ((((param_2 < 0) || (param_3 < 0)) || (param_4 < 1)) || (param_5 < 1)) {
      FUN_004017ca((byte *)s__s__d____x_or_y_is_not_on_the_sc_00431518);
    }
    if ((DAT_0042c320 < param_2 + param_4) || (_DAT_0042c324 < param_3 + param_5)) {
      FUN_004017ca((byte *)s__s__d____the_smacker_is_bigger_t_0043156c);
    }
    DAT_0043d4e4 = 1;
    DAT_0043d4e0 = 0;
    if ((param_4 == *(int *)(DAT_0043d4d8 + 4)) && (param_5 == *(int *)(DAT_0043d4d8 + 8))) {
      FUN_0040a358(param_2,param_3,param_4,param_5,param_7);
    }
    else {
      FUN_0040a358(param_2,param_3,param_4,param_5,param_7);
    }
    FUN_004014f6((byte *)s_closing_smacker_004315b0);
    _SmackClose_4(DAT_0043d4d8);
    FUN_004014f6((byte *)s_closing_smacker_done_004315c4);
  }
  return 0;
}


