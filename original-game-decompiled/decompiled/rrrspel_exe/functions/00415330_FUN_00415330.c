
/* ==== FUN_00415330 @ 00415330 ==== 
 * signature: undefined __cdecl FUN_00415330(undefined4 param_1, undefined4 param_2)
 * body: 00415330-00415359
 */

void __cdecl FUN_00415330(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004152e0();
  (&DAT_004a9948)[iVar1 * 3] = 1;
  (&DAT_004a994c)[iVar1 * 3] = param_1;
  (&DAT_004a9950)[iVar1 * 3] = param_2;
  return;
}


