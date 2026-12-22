
/* ==== FUN_0041bf97 @ 0041bf97 ==== 
 * signature: bool __stdcall FUN_0041bf97(LPCSTR param_1)
 * body: 0041bf97-0041bfcc
 */

bool FUN_0041bf97(LPCSTR param_1)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_0042dc80(param_1);
  if (pFVar1 != (FILE *)0x0) {
    FUN_0042ddf0(pFVar1);
  }
  return pFVar1 != (FILE *)0x0;
}


