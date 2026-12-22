
/* ==== FUN_00465b80 @ 00465b80 ==== 
 * signature: undefined4 __cdecl FUN_00465b80(char * param_1)
 * body: 00465b80-00465c11
 */

undefined4 __cdecl FUN_00465b80(char *param_1)

{
  int iVar1;
  CHAR local_190 [400];
  
  FUN_00472430(local_190,param_1,(undefined4 *)&stack0x00000008);
  FUN_004659b0(0,1);
  FUN_004659d0(s___d___s_004a11ec);
  ShowWindow(DAT_0050d654,6);
  iVar1 = FUN_0046ebd0();
  while (iVar1 != 0) {
    iVar1 = FUN_0046ebd0();
  }
  MessageBoxExA((HWND)0x0,local_190,&DAT_004a11e4,0x10010,0);
  FUN_00465a70();
  FUN_00473260(0);
  return 0;
}


