
/* ==== FUN_0040df60 @ 0040df60 ==== 
 * signature: undefined __cdecl FUN_0040df60(int param_1)
 * body: 0040df60-0040df93
 */

void __cdecl FUN_0040df60(int param_1)

{
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 9) {
    FUN_0040f0d0(&DAT_004ca02e + param_1 * 0xe1,0x1a);
    *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0x1a;
  }
  return;
}


