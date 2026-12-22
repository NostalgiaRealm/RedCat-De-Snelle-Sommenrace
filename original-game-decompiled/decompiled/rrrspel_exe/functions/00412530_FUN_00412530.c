
/* ==== FUN_00412530 @ 00412530 ==== 
 * signature: undefined __cdecl FUN_00412530(int param_1)
 * body: 00412530-00412597
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412530(int param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = param_1 * 0xb0 + DAT_004e6030;
  fVar2 = *(float *)(iVar1 + 0x84);
  *(float *)(DAT_0050ce28 + *(int *)(iVar1 + 8) * 0xa9 + 0x74) =
       (_DAT_004a91f8 - fVar2) * 0.125 * *(float *)(&DAT_0048a82a + DAT_004dd324 * 0x12e) *
       11.377778;
  _DAT_004a91f8 = fVar2;
  return;
}


