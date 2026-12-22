
/* ==== FUN_00467970 @ 00467970 ==== 
 * signature: undefined __cdecl FUN_00467970(int param_1, byte * param_2)
 * body: 00467970-004679ff
 */

void __cdecl FUN_00467970(int param_1,byte *param_2)

{
  int iVar1;
  CHAR local_190 [400];
  
  if (param_1 == 0) {
    FUN_00490880(local_190,param_2,(undefined4 *)&stack0x0000000c);
    FUN_00483510(0,1);
    FUN_00483530(&DAT_004c0de8);
    ShowWindow(DAT_00530d64,6);
    iVar1 = FUN_0048ca70();
    while (iVar1 != 0) {
      iVar1 = FUN_0048ca70();
    }
    MessageBoxExA((HWND)0x0,local_190,s_Assertion_failure_004c0dd4,0x10010,0);
    FUN_00483620();
    FUN_004917d6(0);
  }
  return;
}


