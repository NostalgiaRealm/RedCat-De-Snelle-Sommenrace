
/* ==== FUN_0041c130 @ 0041c130 ==== 
 * signature: undefined __stdcall FUN_0041c130(void)
 * body: 0041c130-0041c1f4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c130(void)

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
  
  _DAT_004a3508 = GetTickCount();
  DAT_004a3504 = 0;
  iVar1 = *(int *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
  FUN_0044dab4(DAT_005054c0 + iVar1);
  puVar3 = (undefined4 *)(DAT_005054c0 + 0x10 + iVar1);
  puVar4 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_004a3510 = local_20;
  DAT_004a3518 = local_18;
  DAT_004a3514 = 0;
  DAT_004a34f8 = local_20 * 400.0 + local_10;
  DAT_004a34fc = (local_1c * 400.0 + local_c) - -30.0;
  DAT_004a3500 = local_18 * 400.0 + local_8;
  return;
}


