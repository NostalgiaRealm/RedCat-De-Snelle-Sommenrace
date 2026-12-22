
/* ==== FUN_00435ac0 @ 00435ac0 ==== 
 * signature: undefined4 * __fastcall FUN_00435ac0(undefined4 * param_1)
 * body: 00435ac0-00435b51
 */

undefined4 * __fastcall FUN_00435ac0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[0x5b] = 0;
  puVar2 = param_1 + 8;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x15] = 0x14;
  puVar2 = param_1 + 0x1b;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_1 + 0x3b;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[8] = 0x34;
  param_1[0x11] = param_1 + 0x3b;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = param_1 + 0x1b;
  param_1[0x12] = 0;
  param_1[2] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xc] = 0x1d4c;
  param_1[9] = 0x12;
  param_1[1] = 0xffffffff;
  return param_1;
}


