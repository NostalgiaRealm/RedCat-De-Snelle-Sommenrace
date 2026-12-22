
/* ==== FUN_00483730 @ 00483730 ==== 
 * signature: undefined __stdcall FUN_00483730(byte * param_1)
 * body: 00483730-004837ab
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004837ac-004837bf
 */

void FUN_00483730(byte *param_1)

{
  int iVar1;
  CHAR local_190 [400];
  
  FUN_00490880(local_190,param_1,(undefined4 *)&stack0x00000008);
  FUN_00483510(0,1);
  FUN_00483530((byte *)s___d___s_004c4f8c);
  ShowWindow(DAT_00530d64,6);
  iVar1 = FUN_0048ca70();
  while (iVar1 != 0) {
    iVar1 = FUN_0048ca70();
  }
  MessageBoxExA((HWND)0x0,local_190,&DAT_004c4f84,0x10010,0);
                    /* WARNING: Subroutine does not return */
  ExitProcess(1);
}


