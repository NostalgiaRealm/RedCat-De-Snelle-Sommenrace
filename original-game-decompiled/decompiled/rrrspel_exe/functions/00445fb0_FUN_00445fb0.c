
/* ==== FUN_00445fb0 @ 00445fb0 ==== 
 * signature: undefined __cdecl FUN_00445fb0(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00445fb0-00446040
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00445fb0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004e7524;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x4e7d24);
  DAT_004e7518 = 0;
  puVar1 = &DAT_004e7078;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_004434d0(param_1);
  puVar1 = &DAT_004e60d8;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x4e7078);
  FUN_004659d0(s_settings_textures___d___d___d_0049b49c);
  _DAT_004e74ca = param_4;
  _DAT_004e74c6 = param_3;
  _DAT_004e74c2 = param_2;
  _DAT_004e74ce = param_5;
  DAT_004e7d24 = 1;
  return;
}


