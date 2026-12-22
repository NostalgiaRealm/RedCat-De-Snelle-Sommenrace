
/* ==== FUN_004262e6 @ 004262e6 ==== 
 * signature: undefined __cdecl FUN_004262e6(byte * param_1)
 * body: 004262e6-004263ad
 */

void __cdecl FUN_004262e6(byte *param_1)

{
  FILE *pFVar1;
  byte local_324 [800];
  
  if (DAT_004778dc == 1) {
    if (DAT_004778e0 == 0) {
      pFVar1 = (FILE *)FUN_0044e83e(s_debug_txt_00468b08,&DAT_00468b04);
      if (pFVar1 != (FILE *)0x0) {
        FUN_0044ef6b(local_324,param_1,(undefined4 *)&stack0x00000008);
        FUN_0044ef39((int *)pFVar1,local_324);
        FUN_0044e6be(pFVar1);
      }
    }
    else if (DAT_004778e0 == 1) {
      OutputDebugStringA((LPCSTR)local_324);
    }
  }
  return;
}


