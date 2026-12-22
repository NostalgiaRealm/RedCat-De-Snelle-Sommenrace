
/* ==== FUN_10011e35 @ 10011e35 ==== 
 * signature: undefined4 __cdecl FUN_10011e35(undefined4 param_1)
 * body: 10011e35-10011e4f
 */

undefined4 __cdecl FUN_10011e35(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_1002f880 != (code *)0x0) {
    iVar1 = (*DAT_1002f880)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


