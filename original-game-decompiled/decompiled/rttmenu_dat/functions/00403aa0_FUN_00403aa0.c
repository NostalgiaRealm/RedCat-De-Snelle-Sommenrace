
/* ==== FUN_00403aa0 @ 00403aa0 ==== 
 * signature: undefined __cdecl FUN_00403aa0(int param_1)
 * body: 00403aa0-00403af0
 */

void __cdecl FUN_00403aa0(int param_1)

{
  int iVar1;
  int *extraout_ECX;
  
  iVar1 = FUN_00418aca();
  if (iVar1 != param_1) {
    FUN_00418b20(param_1);
    FUN_00426200();
    FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,4);
    FUN_00426260(extraout_ECX);
    FUN_004032af();
  }
  return;
}


