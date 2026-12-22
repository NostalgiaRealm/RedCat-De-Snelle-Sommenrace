
/* ==== FUN_00424f40 @ 00424f40 ==== 
 * signature: undefined __stdcall FUN_00424f40(void)
 * body: 00424f40-0042501c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424f40(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_004cf688 = 0xffffff;
  _DAT_004cf6a8 = 0xffffff;
  _DAT_004cf6c8 = 0xffffff;
  DAT_004cf678 = 0xbe666666;
  _DAT_004cf680 = 0;
  DAT_004cf67c = 0xbe666666;
  _DAT_004cf68c = 0;
  _DAT_004cf690 = 0x3f4e8d76;
  _DAT_004cf694 = 0x3e3d744f;
  DAT_004cf698 = 0;
  _DAT_004cf6a0 = 0;
  DAT_004cf69c = 0x3e666666;
  _DAT_004cf6ac = 0;
  _DAT_004cf6b0 = 0x3f4e8d76;
  _DAT_004cf6b4 = 0;
  DAT_004cf6b8 = 0x3e666666;
  _DAT_004cf6c0 = 0;
  DAT_004cf6bc = 0xbe666666;
  _DAT_004cf6cc = 0;
  _DAT_004cf6d0 = 0x3f7dea89;
  _DAT_004cf6d4 = 0;
  puVar2 = &DAT_004cf6b8;
  puVar3 = &DAT_004cf6d8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_004cf698;
  puVar3 = &DAT_004cf6f8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_004cf678;
  puVar3 = &DAT_004cf718;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


