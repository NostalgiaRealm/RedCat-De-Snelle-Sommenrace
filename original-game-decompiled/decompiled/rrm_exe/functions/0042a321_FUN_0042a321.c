
/* ==== FUN_0042a321 @ 0042a321 ==== 
 * signature: undefined __stdcall FUN_0042a321(void)
 * body: 0042a321-0042a543
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a321(void)

{
  int iVar1;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00427602(DAT_004778a4);
  _memset(&DAT_0047c848,0,0x20);
  _DAT_0047c848 = 0x20;
  iVar1 = (**(code **)(*DAT_004778a4 + 0x54))(DAT_004778a4,&DAT_0047c848);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____unable_to_get_pixelform_0046abdc);
  }
  if ((DAT_0047c84c & 0x20) == 0) {
    local_c = 0;
    for (local_14 = DAT_0047c858; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0047c890 = local_c;
    local_c = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0047c86c = local_c;
    DAT_0047c884 = 8 - local_c;
    _DAT_0047c878 = DAT_0047c858;
    local_10 = 0;
    for (local_14 = DAT_0047c85c; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0047c894 = local_10;
    local_10 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0047c870 = local_10;
    DAT_0047c888 = 8 - local_10;
    _DAT_0047c87c = DAT_0047c85c;
    local_8 = 0;
    for (local_14 = DAT_0047c860; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0047c898 = local_8;
    local_8 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0047c874 = local_8;
    DAT_0047c88c = 8 - local_8;
    _DAT_0047c880 = DAT_0047c860;
  }
  else {
    DAT_0047c89c = 0;
  }
  DAT_0047c868 = 1;
  return;
}


