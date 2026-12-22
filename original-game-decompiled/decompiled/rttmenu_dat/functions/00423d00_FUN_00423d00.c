
/* ==== FUN_00423d00 @ 00423d00 ==== 
 * signature: undefined __stdcall FUN_00423d00(byte * param_1)
 * body: 00423d00-00423d7b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423d7c-00423d8f
 */

void FUN_00423d00(byte *param_1)

{
  int iVar1;
  CHAR local_190 [400];
  
  FUN_0044114f(local_190,param_1,(undefined4 *)&stack0x00000008);
  FUN_00423af0(0,1);
  FUN_00423b10((byte *)s___d___s_00463ec4);
  ShowWindow(DAT_004734a4,6);
  iVar1 = FUN_004280c0();
  while (iVar1 != 0) {
    iVar1 = FUN_004280c0();
  }
  MessageBoxExA((HWND)0x0,local_190,&DAT_00463ebc,0x10010,0);
                    /* WARNING: Subroutine does not return */
  ExitProcess(1);
}


