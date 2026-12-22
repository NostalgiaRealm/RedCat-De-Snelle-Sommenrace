
/* ==== FUN_0040e563 @ 0040e563 ==== 
 * signature: undefined4 __cdecl FUN_0040e563(uint param_1)
 * body: 0040e563-0040e6c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040e563(uint param_1)

{
  uint local_8;
  
  local_8 = FUN_004064e0();
  FUN_00405f0f(param_1);
  FUN_004069e3(param_1);
  FUN_00406ea5(param_1);
  if (local_8 == 0xffffffff) {
    local_8 = 10;
  }
  if ((local_8 == 0) || (param_1 == 9)) {
    if (param_1 == 9) {
      local_8 = param_1;
    }
    (&DAT_00471d80)[local_8 * 0x4d] = 0;
    *(undefined4 *)(&DAT_00471dc1 + local_8 * 0x4d) = 0;
    *(undefined4 *)(&DAT_00471dc9 + local_8 * 0x4d) = 0;
    *(undefined4 *)(&DAT_00471dc5 + local_8 * 0x4d) = 0xffffffff;
  }
  else {
    if (local_8 != param_1 + 1 && -1 < (int)(local_8 - (param_1 + 1))) {
      FUN_0043fba0((undefined4 *)(&DAT_00471d80 + param_1 * 0x4d),
                   (undefined4 *)(&DAT_00471d80 + (param_1 + 1) * 0x4d),
                   (local_8 - (param_1 + 1)) * 0x4d);
    }
    _memset(&DAT_00471d80 + (local_8 - 1) * 0x4d,0,0x41);
    *(undefined4 *)(&DAT_00471dc1 + (local_8 - 1) * 0x4d) = 0;
    *(undefined4 *)(&DAT_00471dc9 + (local_8 - 1) * 0x4d) = 0;
    *(undefined4 *)(&DAT_00471dc5 + (local_8 - 1) * 0x4d) = 0xffffffff;
    DAT_0045b0c8 = param_1 - 2;
    if (param_1 == 0) {
      _DAT_00459fd4 = 0;
    }
    else {
      _DAT_00459fd4 = param_1 - 1;
    }
  }
  return 1;
}


