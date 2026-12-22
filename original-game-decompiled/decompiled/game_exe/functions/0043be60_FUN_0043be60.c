
/* ==== FUN_0043be60 @ 0043be60 ==== 
 * signature: uint __fastcall FUN_0043be60(int param_1)
 * body: 0043be60-0043be78
 */

uint __fastcall FUN_0043be60(int param_1)

{
  if ((*(uint *)(param_1 + 0x10) & 2) != 0) {
    return 1;
  }
  return (*(uint *)(param_1 + 0x10) & 0xff) >> 3 & 1;
}


