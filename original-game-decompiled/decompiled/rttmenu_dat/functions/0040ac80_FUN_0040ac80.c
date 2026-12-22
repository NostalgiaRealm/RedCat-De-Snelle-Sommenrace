
/* ==== FUN_0040ac80 @ 0040ac80 ==== 
 * signature: int __cdecl FUN_0040ac80(int param_1, int param_2)
 * body: 0040ac80-0040ac9c
 */

int __cdecl FUN_0040ac80(int param_1,int param_2)

{
  return *(int *)(param_1 + 0x28) + (param_2 - *(int *)(param_1 + 0x34)) * *(int *)(param_1 + 0x20);
}


