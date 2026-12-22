
/* ==== FUN_00469700 @ 00469700 ==== 
 * signature: undefined __cdecl FUN_00469700(undefined4 param_1, byte param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7)
 * body: 00469700-004697dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00469700(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7)

{
  uint uVar1;
  
  if ((param_2 & 0x20) == 0) {
    DAT_00512968 = 0;
    for (uVar1 = param_5; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00512968 = DAT_00512968 + 1;
    }
    DAT_00512944 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00512944 = DAT_00512944 + 1;
    }
    _DAT_00512950 = param_5;
    DAT_0051295c = 8 - DAT_00512944;
    DAT_0051296c = 0;
    for (uVar1 = param_6; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0051296c = DAT_0051296c + 1;
    }
    DAT_00512948 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00512948 = DAT_00512948 + 1;
    }
    _DAT_00512954 = param_6;
    DAT_00512960 = 8 - DAT_00512948;
    DAT_00512970 = 0;
    for (uVar1 = param_7; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00512970 = DAT_00512970 + 1;
    }
    DAT_0051294c = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0051294c = DAT_0051294c + 1;
    }
    DAT_00512964 = 8 - DAT_0051294c;
    _DAT_00512958 = param_7;
    FUN_004659d0(s_RGB___d__d__d_004a2730);
  }
  return;
}


