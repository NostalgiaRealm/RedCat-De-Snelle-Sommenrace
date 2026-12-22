
/* ==== FUN_00425b10 @ 00425b10 ==== 
 * signature: undefined __stdcall FUN_00425b10(void)
 * body: 00425b10-00425bec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00425b10(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_004f9998 = 0xffffff;
  _DAT_004f99b8 = 0xffffff;
  _DAT_004f99d8 = 0xffffff;
  DAT_004f9988 = 0xbe666666;
  _DAT_004f9990 = 0;
  DAT_004f998c = 0xbe666666;
  _DAT_004f999c = 0;
  _DAT_004f99a0 = 0x3f4e8d76;
  _DAT_004f99a4 = 0x3e3d744f;
  DAT_004f99a8 = 0;
  _DAT_004f99b0 = 0;
  DAT_004f99ac = 0x3e666666;
  _DAT_004f99bc = 0;
  _DAT_004f99c0 = 0x3f4e8d76;
  _DAT_004f99c4 = 0;
  DAT_004f99c8 = 0x3e666666;
  _DAT_004f99d0 = 0;
  DAT_004f99cc = 0xbe666666;
  _DAT_004f99dc = 0;
  _DAT_004f99e0 = 0x3f7dea89;
  _DAT_004f99e4 = 0;
  puVar2 = &DAT_004f99c8;
  puVar3 = &DAT_004f99e8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_004f99a8;
  puVar3 = &DAT_004f9a08;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_004f9988;
  puVar3 = &DAT_004f9a28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


