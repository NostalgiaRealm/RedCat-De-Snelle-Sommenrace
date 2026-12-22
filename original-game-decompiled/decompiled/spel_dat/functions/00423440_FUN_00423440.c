
/* ==== FUN_00423440 @ 00423440 ==== 
 * signature: undefined __stdcall FUN_00423440(void)
 * body: 00423440-004235fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423440(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = DAT_00500186 * 0x10;
  DAT_004d2a18 = (float)*(int *)(&DAT_004af190 + iVar2);
  _DAT_004d2a28 = 0xffffff;
  _DAT_004d2a48 = 0xffffff;
  _DAT_004d2a68 = 0xffffff;
  _DAT_004d2a88 = 0xffffff;
  _DAT_004d2a20 = 0;
  _DAT_004d2a24 = 0x3f800000;
  _DAT_004d2a30 = 0;
  _DAT_004d2a34 = 0;
  _DAT_004d2a40 = 0;
  _DAT_004d2a44 = 0x3f800000;
  _DAT_004d2a50 = 0x3f800000;
  DAT_004d2a1c = (float)*(int *)(&DAT_004af194 + iVar2);
  _DAT_004d2a54 = 0;
  _DAT_004d2a60 = 0;
  _DAT_004d2a64 = 0x3f800000;
  _DAT_004d2a70 = 0x3f800000;
  _DAT_004d2a74 = 0x3f800000;
  _DAT_004d2a2c = 0xff000000;
  _DAT_004d2a4c = 0xff000000;
  _DAT_004d2a6c = 0xff000000;
  _DAT_004d2a80 = 0;
  _DAT_004d2a84 = 0x3f800000;
  _DAT_004d2a8c = 0xff000000;
  _DAT_004d2a90 = 0;
  _DAT_004d2a94 = 0x3f800000;
  DAT_004d2a38 = DAT_004d2a18 + ((float)*(int *)(&DAT_004af198 + iVar2) - DAT_004d2a18) * 0.7;
  _DAT_004d2a5c = DAT_004d2a1c + ((float)*(int *)(&DAT_004af19c + iVar2) - DAT_004d2a1c) * 0.7;
  fVar1 = DAT_004d2a38 - DAT_004d2a18;
  puVar3 = &DAT_004d2a18;
  puVar4 = &DAT_004d2aa0;
  _DAT_004d2a3c = DAT_004d2a1c;
  _DAT_004d2a58 = DAT_004d2a38;
  _DAT_004d2a78 = DAT_004d2a18;
  _DAT_004d2a7c = _DAT_004d2a5c;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  _DAT_004d2a08 = fVar1 * 0.5 + DAT_004d2a18;
  _DAT_004d2a10 = (_DAT_004d2a5c - DAT_004d2a1c) * 0.5 + DAT_004d2a1c;
  return;
}


