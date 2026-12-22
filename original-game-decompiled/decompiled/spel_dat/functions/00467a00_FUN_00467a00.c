
/* ==== FUN_00467a00 @ 00467a00 ==== 
 * signature: undefined __cdecl FUN_00467a00(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00467a00-00467a90
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00467a00(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0050abcc;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x50b3cc);
  DAT_0050abc4 = 0;
  puVar1 = &DAT_0050a718;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_00464ee0(param_1);
  puVar1 = &DAT_00509778;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x50a718);
  FUN_00483530((byte *)s_settings_textures___d___d___d_004c0dec);
  _DAT_0050ab6a = param_4;
  _DAT_0050ab66 = param_3;
  _DAT_0050ab62 = param_2;
  _DAT_0050ab6e = param_5;
  DAT_0050b3d4 = 1;
  return;
}


