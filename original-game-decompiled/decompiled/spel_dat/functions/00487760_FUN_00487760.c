
/* ==== FUN_00487760 @ 00487760 ==== 
 * signature: undefined __cdecl FUN_00487760(undefined4 param_1, byte param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7, uint param_8)
 * body: 00487760-004878ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00487760(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  
  if ((param_2 & 0x20) == 0) {
    _DAT_00536058 = 0;
    DAT_0053607c = 0;
    for (uVar1 = param_5; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0053607c = DAT_0053607c + 1;
    }
    DAT_0053604c = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0053604c = DAT_0053604c + 1;
    }
    DAT_0053605c = param_5;
    DAT_0053606c = 8 - DAT_0053604c;
    DAT_00536080 = 0;
    for (uVar1 = param_6; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00536080 = DAT_00536080 + 1;
    }
    DAT_00536050 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00536050 = DAT_00536050 + 1;
    }
    DAT_00536060 = param_6;
    _DAT_00536070 = 8 - DAT_00536050;
    DAT_00536084 = 0;
    for (uVar1 = param_7; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00536084 = DAT_00536084 + 1;
    }
    DAT_00536054 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00536054 = DAT_00536054 + 1;
    }
    _DAT_00536074 = 8 - DAT_00536054;
    DAT_00536064 = param_7;
    if ((param_2 & 1) != 0) {
      DAT_00536088 = 0;
      for (uVar1 = param_8; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
        DAT_00536088 = DAT_00536088 + 1;
      }
      for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
        _DAT_00536058 = _DAT_00536058 + 1;
      }
      DAT_00536078 = 8 - _DAT_00536058;
      _DAT_00536068 = param_8;
      FUN_00483530((byte *)s_RGBA___d__d__d__d_004c64d8);
      return;
    }
    DAT_00536088 = 0x20;
    _DAT_00536058 = 0;
    DAT_00536078 = 0;
    _DAT_00536068 = 0;
    FUN_00483530((byte *)s_RGB___d__d__d_004c64c8);
  }
  return;
}


