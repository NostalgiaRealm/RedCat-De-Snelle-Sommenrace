
/* ==== FUN_0042f121 @ 0042f121 ==== 
 * signature: undefined4 __cdecl FUN_0042f121(int param_1)
 * body: 0042f121-0042f1ab
 */

undefined4 __cdecl FUN_0042f121(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  float unaff_retaddr;
  
  iVar1 = *(int *)(param_1 * 0xb0 + 0x10 + DAT_004e6030);
  if (iVar1 == 0) {
    iVar1 = FUN_0042f290(param_1,10.0,unaff_ESI,unaff_retaddr);
    if (iVar1 != 0) {
      FUN_0042f1b0(param_1);
      FUN_0042ef90(param_1);
      DAT_004ddd50 = DAT_004ddd50 + 1;
      DAT_0048fb80 = 0x33;
    }
  }
  else if (iVar1 == 1) {
    FUN_0042f420(param_1,0x400,4.0);
    return 1;
  }
  return 1;
}


