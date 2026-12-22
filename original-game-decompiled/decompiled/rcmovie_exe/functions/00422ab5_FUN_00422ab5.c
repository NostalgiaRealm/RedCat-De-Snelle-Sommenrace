
/* ==== FUN_00422ab5 @ 00422ab5 ==== 
 * signature: uint __cdecl FUN_00422ab5(int param_1)
 * body: 00422ab5-00422adf
 */

uint __cdecl FUN_00422ab5(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0043f7d8;
  while( true ) {
    if (DAT_0043f7d8 + DAT_0043f7d4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


