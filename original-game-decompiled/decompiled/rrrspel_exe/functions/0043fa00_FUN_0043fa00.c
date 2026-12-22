
/* ==== FUN_0043fa00 @ 0043fa00 ==== 
 * signature: uint __fastcall FUN_0043fa00(int param_1)
 * body: 0043fa00-0043fa18
 */

uint __fastcall FUN_0043fa00(int param_1)

{
  if ((*(uint *)(param_1 + 0x10) & 2) != 0) {
    return 1;
  }
  return (*(uint *)(param_1 + 0x10) & 0xff) >> 3 & 1;
}


