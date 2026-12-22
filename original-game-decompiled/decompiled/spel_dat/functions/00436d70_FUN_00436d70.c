
/* ==== FUN_00436d70 @ 00436d70 ==== 
 * signature: undefined4 __cdecl FUN_00436d70(int param_1)
 * body: 00436d70-00436de7
 */

undefined4 __cdecl FUN_00436d70(int param_1)

{
  int iVar1;
  float unaff_ESI;
  
  iVar1 = *(int *)(DAT_00509728 + 0x14 + param_1 * 0xc4);
  if (iVar1 == 0) {
    iVar1 = FUN_00436ed0(param_1,10.0,unaff_ESI);
    if (iVar1 != 0) {
      FUN_00436df0(param_1);
      FUN_00436890(param_1,0);
      DAT_0050096c = DAT_0050096c + 1;
      DAT_004adc88 = 0x33;
    }
  }
  else if (iVar1 == 1) {
    FUN_00437060(param_1,0x400,4.0);
    return 1;
  }
  return 1;
}


