
/* ==== FUN_00442320 @ 00442320 ==== 
 * signature: undefined __cdecl FUN_00442320(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00442320-004423b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00442320(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004dfbbc;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x4e03bc);
  DAT_004dfbb0 = 0;
  puVar1 = &DAT_004df710;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_0043f930(param_1);
  puVar1 = &DAT_004de770;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x4df710);
  FUN_00461040(s_settings_textures___d___d___d_00493f4c);
  _DAT_004dfb62 = param_4;
  _DAT_004dfb5e = param_3;
  _DAT_004dfb5a = param_2;
  _DAT_004dfb66 = param_5;
  DAT_004e03bc = 1;
  return;
}


