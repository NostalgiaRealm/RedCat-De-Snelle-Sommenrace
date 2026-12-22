
/* ==== FUN_004014f6 @ 004014f6 ==== 
 * signature: undefined __cdecl FUN_004014f6(byte * param_1)
 * body: 004014f6-004015bd
 */

void __cdecl FUN_004014f6(byte *param_1)

{
  FILE *pFVar1;
  byte local_324 [800];
  
  if (DAT_00438434 == 1) {
    if (DAT_00438438 == 0) {
      pFVar1 = (FILE *)FUN_0041f416(s_debug_txt_0042c4a8,&DAT_0042c4a4);
      if (pFVar1 != (FILE *)0x0) {
        FUN_0041f59a(local_324,param_1,(undefined4 *)&stack0x00000008);
        FUN_0041f568((int *)pFVar1,local_324);
        FUN_0041f2b8(pFVar1);
      }
    }
    else if (DAT_00438438 == 1) {
      OutputDebugStringA((LPCSTR)local_324);
    }
  }
  return;
}


