
/* ==== FUN_004611f0 @ 004611f0 ==== 
 * signature: undefined4 __cdecl FUN_004611f0(char * param_1)
 * body: 004611f0-00461281
 */

undefined4 __cdecl FUN_004611f0(char *param_1)

{
  int iVar1;
  CHAR local_190 [400];
  
  FUN_0046dac0(local_190,param_1,(undefined4 *)&stack0x00000008);
  FUN_00461020(0,1);
  FUN_00461040(s___d___s_00499b34);
  ShowWindow(DAT_00505cdc,6);
  iVar1 = FUN_0046a240();
  while (iVar1 != 0) {
    iVar1 = FUN_0046a240();
  }
  MessageBoxExA((HWND)0x0,local_190,&DAT_00499b2c,0x10010,0);
  FUN_004610e0();
  FUN_0046e540(0);
  return 0;
}


