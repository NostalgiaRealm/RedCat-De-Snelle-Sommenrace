
/* ==== FUN_00445f10 @ 00445f10 ==== 
 * signature: undefined __cdecl FUN_00445f10(int param_1, char * param_2)
 * body: 00445f10-00445fac
 */

void __cdecl FUN_00445f10(int param_1,char *param_2)

{
  int iVar1;
  CHAR local_190 [400];
  
  if (param_1 == 0) {
    FUN_00472430(local_190,param_2,(undefined4 *)&stack0x0000000c);
    FUN_004659b0(0,1);
    FUN_004659d0(&DAT_0049b498);
    ShowWindow(DAT_0050d654,6);
    iVar1 = FUN_0046ebd0();
    while (iVar1 != 0) {
      iVar1 = FUN_0046ebd0();
    }
    MessageBoxExA((HWND)0x0,local_190,s_Assertion_failure_0049b484,0x10010,0);
    FUN_00465a70();
    FUN_00473260(0);
  }
  return;
}


