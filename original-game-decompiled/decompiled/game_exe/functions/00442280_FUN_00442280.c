
/* ==== FUN_00442280 @ 00442280 ==== 
 * signature: undefined __cdecl FUN_00442280(int param_1, char * param_2)
 * body: 00442280-0044231c
 */

void __cdecl FUN_00442280(int param_1,char *param_2)

{
  int iVar1;
  CHAR local_190 [400];
  
  if (param_1 != 0) {
    FUN_0046dac0(local_190,param_2,(undefined4 *)&stack0x0000000c);
    FUN_00461020(0,1);
    FUN_00461040(&DAT_00493f48);
    ShowWindow(DAT_00505cdc,6);
    iVar1 = FUN_0046a240();
    while (iVar1 != 0) {
      iVar1 = FUN_0046a240();
    }
    MessageBoxExA((HWND)0x0,local_190,s_Assertion_failure_00493f34,0x10010,0);
    FUN_004610e0();
    FUN_0046e540(0);
  }
  return;
}


