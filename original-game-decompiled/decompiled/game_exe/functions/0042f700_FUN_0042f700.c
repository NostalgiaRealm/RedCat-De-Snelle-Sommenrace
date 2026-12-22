
/* ==== FUN_0042f700 @ 0042f700 ==== 
 * signature: undefined4 __cdecl FUN_0042f700(int param_1)
 * body: 0042f700-0042f75d
 */

undefined4 __cdecl FUN_0042f700(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  float unaff_retaddr;
  
  iVar1 = *(int *)(param_1 * 0xb0 + 0x10 + DAT_004de6c8);
  if (iVar1 == 0) {
    iVar1 = FUN_0042ea60(param_1,8.0,unaff_ESI,unaff_retaddr);
    if (iVar1 != 0) {
      FUN_0042e770(param_1);
    }
  }
  else if (iVar1 == 1) {
    FUN_0042ebf0(param_1,0x400,2.0);
    return 1;
  }
  return 1;
}


