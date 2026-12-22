
/* ==== FUN_00402e38 @ 00402e38 ==== 
 * signature: uint __cdecl FUN_00402e38(int param_1)
 * body: 00402e38-00402e62
 */

uint __cdecl FUN_00402e38(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0040a078;
  while( true ) {
    if (DAT_0040a078 + DAT_0040a074 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


