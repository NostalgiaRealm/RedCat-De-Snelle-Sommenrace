
/* ==== FUN_004133c2 @ 004133c2 ==== 
 * signature: undefined __cdecl FUN_004133c2(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004133c2-00413466
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004133c2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00423b10((byte *)s_mysnd_set_sound_volume_____0045bed8);
  if (DAT_0045bce0 == 1) {
    if (DAT_0045bce8 == 0) {
      local_8 = 0xffffec78;
    }
    else {
      local_8 = param_1;
    }
    _DAT_0045bcf4 = local_8;
    if (DAT_0045bcf0 == 0) {
      local_c = 0xffffec78;
    }
    else {
      local_c = param_2;
    }
    _DAT_0045bcfc = local_c;
    if (DAT_0045bcec == 0) {
      local_10 = 0xffffec78;
    }
    else {
      local_10 = param_3;
    }
    _DAT_0045bcf8 = local_10;
  }
  else {
    _DAT_0045bcf4 = 0xffffec78;
    _DAT_0045bcfc = 0xffffec78;
    _DAT_0045bcf8 = 0xffffec78;
  }
  return;
}


