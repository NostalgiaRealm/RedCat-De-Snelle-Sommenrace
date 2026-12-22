
/* ==== FUN_0040f8e0 @ 0040f8e0 ==== 
 * signature: undefined __cdecl FUN_0040f8e0(int param_1, int param_2)
 * body: 0040f8e0-0040f906
 */

void __cdecl FUN_0040f8e0(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  if (0 < param_2) {
    puVar1 = (undefined1 *)(param_1 + 2);
    do {
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0xffffffff;
      puVar1 = puVar1 + 7;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


