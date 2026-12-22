
/* ==== FUN_004735b0 @ 004735b0 ==== 
 * signature: undefined __stdcall FUN_004735b0(LPCSTR param_1, int param_2)
 * body: 004735b0-0047360f
 */

void FUN_004735b0(LPCSTR param_1,int param_2)

{
  int iVar1;
  int *unaff_retaddr;
  
  FUN_00483510(0,1);
  FUN_00483530(&DAT_004c0de8);
  ShowWindow(DAT_00530d64,6);
  iVar1 = FUN_0048ca70();
  while (iVar1 != 0) {
    iVar1 = FUN_0048ca70();
  }
  MessageBoxExA((HWND)0x0,param_1,s_Assertion_failure_004c0dd4,0x10010,0);
  FUN_00483620();
  FUN_004917d6(0);
  FUN_00473570((uint)(unaff_retaddr != (int *)0x0),
               (byte *)s__s___d__NULL_pointer_passed_to_C_004c2ab4);
  if (*unaff_retaddr < (int)param_1) {
    *unaff_retaddr = (int)param_1;
  }
  if (param_2 < *unaff_retaddr) {
    *unaff_retaddr = param_2;
  }
  return;
}


