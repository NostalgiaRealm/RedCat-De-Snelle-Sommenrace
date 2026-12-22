
/* ==== FUN_004021e7 @ 004021e7 ==== 
 * signature: undefined __cdecl FUN_004021e7(int param_1)
 * body: 004021e7-004022a1
 */

void __cdecl FUN_004021e7(int param_1)

{
  int *extraout_ECX;
  int local_10 [3];
  
  local_10[0] = 0x116;
  local_10[1] = 0x154;
  local_10[2] = 0x194;
  FUN_00415ee0(0x17c,local_10[param_1],0xe3,0x2c,0xae2500,0);
  FUN_004027d0(0x452214,0xfffffffe,0xfffffffc);
  FUN_00426200();
  FUN_00401d09(0,param_1);
  FUN_00426260(extraout_ECX);
  FUN_004027d0(0x452214,0,0);
  return;
}


