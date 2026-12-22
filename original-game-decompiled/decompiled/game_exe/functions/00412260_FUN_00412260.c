
/* ==== FUN_00412260 @ 00412260 ==== 
 * signature: undefined __cdecl FUN_00412260(int param_1)
 * body: 00412260-004122c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412260(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 * 0xb0 + 0x84 + DAT_004de6c8);
  *(float *)(DAT_005054c0 + *(int *)(param_1 * 0xb0 + DAT_004de6c8 + 8) * 0xa9 + 0x74) =
       (_DAT_004a1ab8 - fVar1) * 0.125 * *(float *)(&DAT_0048379a + DAT_004d5bec * 0x12a) *
       11.377778;
  _DAT_004a1ab8 = fVar1;
  return;
}


