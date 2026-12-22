
/* ==== FUN_0040e271 @ 0040e271 ==== 
 * signature: undefined __stdcall FUN_0040e271(void)
 * body: 0040e271-0040e493
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e271(void)

{
  int iVar1;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00402812(DAT_004383fc);
  _memset(&DAT_0043d6c8,0,0x20);
  _DAT_0043d6c8 = 0x20;
  iVar1 = (**(code **)(*DAT_004383fc + 0x54))(DAT_004383fc,&DAT_0043d6c8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____unable_to_get_pixelform_0043275c);
  }
  if ((DAT_0043d6cc & 0x20) == 0) {
    local_c = 0;
    for (local_14 = DAT_0043d6d8; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0043d710 = local_c;
    local_c = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0043d6ec = local_c;
    DAT_0043d704 = 8 - local_c;
    _DAT_0043d6f8 = DAT_0043d6d8;
    local_10 = 0;
    for (local_14 = DAT_0043d6dc; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0043d714 = local_10;
    local_10 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0043d6f0 = local_10;
    DAT_0043d708 = 8 - local_10;
    _DAT_0043d6fc = DAT_0043d6dc;
    local_8 = 0;
    for (local_14 = DAT_0043d6e0; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0043d718 = local_8;
    local_8 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0043d6f4 = local_8;
    DAT_0043d70c = 8 - local_8;
    _DAT_0043d700 = DAT_0043d6e0;
  }
  else {
    DAT_0043d71c = 0;
  }
  DAT_0043d6e8 = 1;
  return;
}


