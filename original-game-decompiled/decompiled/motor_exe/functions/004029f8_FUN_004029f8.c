
/* ==== FUN_004029f8 @ 004029f8 ==== 
 * signature: uint __cdecl FUN_004029f8(int param_1)
 * body: 004029f8-00402a22
 */

uint __cdecl FUN_004029f8(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00409298;
  while( true ) {
    if (DAT_00409298 + DAT_00409294 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


