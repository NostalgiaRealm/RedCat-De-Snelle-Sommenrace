
/* ==== FUN_00415ba0 @ 00415ba0 ==== 
 * signature: undefined __cdecl FUN_00415ba0(undefined4 param_1, undefined4 param_2)
 * body: 00415ba0-00415bc9
 */

void __cdecl FUN_00415ba0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00415b50();
  (&DAT_004cc478)[iVar1 * 3] = 1;
  (&DAT_004cc47c)[iVar1 * 3] = param_1;
  (&DAT_004cc480)[iVar1 * 3] = param_2;
  return;
}


