
/* ==== FUN_00401e70 @ 00401e70 ==== 
 * signature: undefined __stdcall FUN_00401e70(void)
 * body: 00401e70-00401eb9
 */

void FUN_00401e70(void)

{
  int *extraout_ECX;
  undefined *local_8;
  
  if (DAT_0046c290 == '\0') {
    local_8 = &DAT_00452810;
  }
  else {
    local_8 = &DAT_00452840;
  }
  FUN_00411f54((int)local_8);
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_004027d0(0x452214,0,0);
  return;
}


