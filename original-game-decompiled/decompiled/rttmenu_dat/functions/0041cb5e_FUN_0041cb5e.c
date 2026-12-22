
/* ==== FUN_0041cb5e @ 0041cb5e ==== 
 * signature: bool __cdecl FUN_0041cb5e(LPCSTR param_1)
 * body: 0041cb5e-0041cb8c
 */

bool __cdecl FUN_0041cb5e(LPCSTR param_1)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_0042dc80(param_1);
  if (pFVar1 != (FILE *)0x0) {
    FUN_0042ddf0(pFVar1);
  }
  return pFVar1 != (FILE *)0x0;
}


