
/* ==== FUN_00415010 @ 00415010 ==== 
 * signature: undefined __cdecl FUN_00415010(undefined4 param_1, undefined4 param_2)
 * body: 00415010-00415039
 */

void __cdecl FUN_00415010(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00414fc0();
  (&DAT_004a2208)[iVar1 * 3] = 1;
  (&DAT_004a220c)[iVar1 * 3] = param_1;
  (&DAT_004a2210)[iVar1 * 3] = param_2;
  return;
}


