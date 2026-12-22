
/* ==== FUN_00403df7 @ 00403df7 ==== 
 * signature: undefined __cdecl FUN_00403df7(int param_1, char param_2)
 * body: 00403df7-00403f09
 */

void __cdecl FUN_00403df7(int param_1,char param_2)

{
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *piVar1;
  int local_34 [12];
  
  local_34[0] = 7;
  local_34[1] = 0x82;
  local_34[2] = 8;
  local_34[3] = 0x83;
  local_34[4] = 9;
  local_34[5] = 0x84;
  local_34[7] = 0xca;
  local_34[6] = 0x111;
  local_34[8] = 0x36;
  local_34[9] = 0x104;
  local_34[10] = 0x147;
  local_34[0xb] = 0x18a;
  FUN_00426200();
  FUN_00411dab(0,local_34[param_1 * 2],local_34[param_1 * 2 + 1],(uint)(param_2 != '\0'));
  FUN_00426260(extraout_ECX);
  FUN_00415ee0(0xca,local_34[param_1 + 9],0x111,0x36,0xae2500,0);
  FUN_004027d0(0x452214,0xfffffffe,0xfffffffc);
  FUN_00426200();
  piVar1 = extraout_ECX_00;
  if (DAT_0046c30c != 0) {
    FUN_00418150(0,0xca,local_34[param_1 + 9],0x111,*(byte **)(DAT_0046c30c + 4 + param_1 * 4));
    piVar1 = extraout_ECX_01;
  }
  FUN_00426260(piVar1);
  FUN_004027d0(0x452214,0,0);
  return;
}


