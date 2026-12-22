
/* ==== FUN_00464d70 @ 00464d70 ==== 
 * signature: undefined __cdecl FUN_00464d70(undefined4 param_1, byte param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7)
 * body: 00464d70-00464e4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00464d70(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7)

{
  uint uVar1;
  
  if ((param_2 & 0x20) == 0) {
    DAT_0050aff0 = 0;
    for (uVar1 = param_5; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050aff0 = DAT_0050aff0 + 1;
    }
    DAT_0050afcc = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050afcc = DAT_0050afcc + 1;
    }
    _DAT_0050afd8 = param_5;
    DAT_0050afe4 = 8 - DAT_0050afcc;
    DAT_0050aff4 = 0;
    for (uVar1 = param_6; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050aff4 = DAT_0050aff4 + 1;
    }
    DAT_0050afd0 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050afd0 = DAT_0050afd0 + 1;
    }
    _DAT_0050afdc = param_6;
    DAT_0050afe8 = 8 - DAT_0050afd0;
    DAT_0050aff8 = 0;
    for (uVar1 = param_7; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050aff8 = DAT_0050aff8 + 1;
    }
    DAT_0050afd4 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050afd4 = DAT_0050afd4 + 1;
    }
    DAT_0050afec = 8 - DAT_0050afd4;
    _DAT_0050afe0 = param_7;
    FUN_00461040(s_RGB___d__d__d_0049b078);
  }
  return;
}


