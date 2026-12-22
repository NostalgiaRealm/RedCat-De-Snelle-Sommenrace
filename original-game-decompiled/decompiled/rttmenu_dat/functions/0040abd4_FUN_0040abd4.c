
/* ==== FUN_0040abd4 @ 0040abd4 ==== 
 * signature: undefined4 __cdecl FUN_0040abd4(int param_1, int param_2, undefined4 param_3)
 * body: 0040abd4-0040ac11
 */

undefined4 __cdecl FUN_0040abd4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c) < param_2 + 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xa64 + param_2 * 4);
    *(undefined4 *)(param_1 + 0xa64 + param_2 * 4) = param_3;
  }
  return uVar1;
}


