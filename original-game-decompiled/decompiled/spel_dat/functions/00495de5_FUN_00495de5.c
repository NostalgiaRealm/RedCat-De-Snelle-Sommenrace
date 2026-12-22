
/* ==== FUN_00495de5 @ 00495de5 ==== 
 * signature: uint __cdecl FUN_00495de5(int param_1)
 * body: 00495de5-00495e0f
 */

uint __cdecl FUN_00495de5(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00542178;
  while( true ) {
    if (DAT_00542178 + DAT_00542174 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


