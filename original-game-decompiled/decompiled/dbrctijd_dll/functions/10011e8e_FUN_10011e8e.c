
/* ==== FUN_10011e8e @ 10011e8e ==== 
 * signature: uint __cdecl FUN_10011e8e(int param_1)
 * body: 10011e8e-10011eb8
 */

uint __cdecl FUN_10011e8e(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_1002f984;
  while( true ) {
    if (DAT_1002f984 + DAT_1002f980 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


