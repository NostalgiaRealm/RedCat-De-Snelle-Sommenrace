
/* ==== FUN_0040aa76 @ 0040aa76 ==== 
 * signature: undefined4 __cdecl FUN_0040aa76(int param_1, int param_2)
 * body: 0040aa76-0040aac4
 */

undefined4 __cdecl FUN_0040aa76(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  _memset((void *)(param_1 + 0xa64),0,0x80);
  if (param_2 != 0) {
    FUN_0040a7a7(param_1);
  }
  return 0;
}


