
/* ==== FUN_004254d0 @ 004254d0 ==== 
 * signature: undefined __stdcall FUN_004254d0(void)
 * body: 004254d0-004255ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004254d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_004d6dc0 = 0xffffff;
  _DAT_004d6de0 = 0xffffff;
  _DAT_004d6e00 = 0xffffff;
  DAT_004d6db0 = 0xbe666666;
  _DAT_004d6db8 = 0;
  DAT_004d6db4 = 0xbe666666;
  _DAT_004d6dc4 = 0;
  _DAT_004d6dc8 = 0x3f4e8d76;
  _DAT_004d6dcc = 0x3e3d744f;
  DAT_004d6dd0 = 0;
  _DAT_004d6dd8 = 0;
  DAT_004d6dd4 = 0x3e666666;
  _DAT_004d6de4 = 0;
  _DAT_004d6de8 = 0x3f4e8d76;
  _DAT_004d6dec = 0;
  DAT_004d6df0 = 0x3e666666;
  _DAT_004d6df8 = 0;
  DAT_004d6df4 = 0xbe666666;
  _DAT_004d6e04 = 0;
  _DAT_004d6e08 = 0x3f7dea89;
  _DAT_004d6e0c = 0;
  puVar2 = &DAT_004d6df0;
  puVar3 = &DAT_004d6e10;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_004d6dd0;
  puVar3 = &DAT_004d6e30;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_004d6db0;
  puVar3 = &DAT_004d6e50;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


