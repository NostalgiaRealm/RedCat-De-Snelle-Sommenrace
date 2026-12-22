
/* ==== FUN_004510ed @ 004510ed ==== 
 * signature: uint __cdecl FUN_004510ed(int param_1)
 * body: 004510ed-00451117
 */

uint __cdecl FUN_004510ed(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0047ed58;
  while( true ) {
    if (DAT_0047ed58 + DAT_0047ed54 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


