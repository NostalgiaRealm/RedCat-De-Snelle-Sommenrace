
/* ==== FUN_0042e901 @ 0042e901 ==== 
 * signature: undefined4 __cdecl FUN_0042e901(int param_1)
 * body: 0042e901-0042e98b
 */

undefined4 __cdecl FUN_0042e901(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  float unaff_retaddr;
  
  iVar1 = *(int *)(param_1 * 0xb0 + 0x10 + DAT_004de6c8);
  if (iVar1 == 0) {
    iVar1 = FUN_0042ea60(param_1,10.0,unaff_ESI,unaff_retaddr);
    if (iVar1 != 0) {
      FUN_0042e990(param_1);
      FUN_0042e770(param_1);
      DAT_004d6618 = DAT_004d6618 + 1;
      DAT_00488ab0 = 0x33;
    }
  }
  else if (iVar1 == 1) {
    FUN_0042ebf0(param_1,0x400,4.0);
    return 1;
  }
  return 1;
}


