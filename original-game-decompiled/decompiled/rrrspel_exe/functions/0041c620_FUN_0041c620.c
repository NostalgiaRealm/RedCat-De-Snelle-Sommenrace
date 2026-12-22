
/* ==== FUN_0041c620 @ 0041c620 ==== 
 * signature: undefined __stdcall FUN_0041c620(void)
 * body: 0041c620-0041c6e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c620(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  _DAT_004aac40 = GetTickCount();
  DAT_004aac3c = 0;
  iVar1 = *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  FUN_004521f4(DAT_0050ce28 + iVar1);
  puVar3 = (undefined4 *)(DAT_0050ce28 + 0x10 + iVar1);
  puVar4 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_004aac48 = local_20;
  DAT_004aac50 = local_18;
  DAT_004aac4c = 0;
  DAT_004aac30 = local_20 * 400.0 + local_10;
  DAT_004aac34 = (local_1c * 400.0 + local_c) - -30.0;
  DAT_004aac38 = local_18 * 400.0 + local_8;
  return;
}


