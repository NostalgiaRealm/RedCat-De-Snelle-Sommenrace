
/* ==== FUN_00409b50 @ 00409b50 ==== 
 * signature: undefined __cdecl FUN_00409b50(int param_1, int param_2)
 * body: 00409b50-00409b8a
 */

void __cdecl FUN_00409b50(int param_1,int param_2)

{
  if (((0xd < param_2) && (param_2 < 0x10)) &&
     (*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 0)) {
    *(undefined4 *)(&DAT_004a816c + param_1 * 0x6c) = 9;
  }
  return;
}


