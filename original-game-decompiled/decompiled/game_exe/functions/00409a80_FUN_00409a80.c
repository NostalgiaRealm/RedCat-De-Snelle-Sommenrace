
/* ==== FUN_00409a80 @ 00409a80 ==== 
 * signature: undefined __cdecl FUN_00409a80(int param_1, int param_2)
 * body: 00409a80-00409aba
 */

void __cdecl FUN_00409a80(int param_1,int param_2)

{
  if (((0xd < param_2) && (param_2 < 0x10)) &&
     (*(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89) == 0)) {
    *(undefined4 *)(&DAT_004a0a2c + param_1 * 0x6c) = 9;
  }
  return;
}


