
/* ==== FUN_00456f30 @ 00456f30 ==== 
 * signature: undefined __cdecl FUN_00456f30(int param_1, int param_2, int param_3)
 * body: 00456f30-00456fe0
 */

void __cdecl FUN_00456f30(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  
  DAT_0050d0c8 = DAT_0050d0c8 + param_1;
  DAT_0050d0cc = DAT_0050d0cc + param_2;
  FUN_004659d0(s_Add_sys___d__d__0049da04);
  FUN_004659d0(s_Total_sys___d__d__0049da18);
  bVar1 = FUN_00462a2a(0x50d1c0);
  if ((CONCAT31(extraout_var,bVar1) != 0) && (param_3 != 4)) {
    DAT_0050d0d0 = DAT_0050d0d0 + param_1;
    DAT_0050d0d4 = DAT_0050d0d4 + param_2;
    FUN_004659d0(s_Add_vid___d__d__0049da2c);
    FUN_004659d0(s_Total_vid___d__d__0049da40);
  }
  return;
}


