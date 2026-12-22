
/* ==== FUN_0043fd70 @ 0043fd70 ==== 
 * signature: undefined4 * __fastcall FUN_0043fd70(undefined4 * param_1)
 * body: 0043fd70-0043fdc8
 */

undefined4 * __fastcall FUN_0043fd70(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0043f750(param_1);
  *param_1 = &PTR_FUN_00483bf8;
  param_1[0xe] = 2;
  param_1[0x17] = 0x6f1d2b60;
  param_1[0x18] = 0x11cfd5a0;
  param_1[0x19] = 0x4544c7bf;
  param_1[0x1a] = 0x5453;
  puVar2 = &DAT_00443070;
  puVar3 = param_1 + 0x11;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x10] = 6;
  return param_1;
}


