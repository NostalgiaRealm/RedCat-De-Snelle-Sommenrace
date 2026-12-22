
/* ==== FUN_0042bec0 @ 0042bec0 ==== 
 * signature: undefined __cdecl FUN_0042bec0(undefined4 param_1, LPCSTR param_2, LPCSTR param_3, uint param_4)
 * body: 0042bec0-0042bf14
 */

void __cdecl FUN_0042bec0(undefined4 param_1,LPCSTR param_2,LPCSTR param_3,uint param_4)

{
  char acStack_20 [32];
  
  if (DAT_004785f4 == 0) {
    FUN_00423d00((byte *)s__write_ini_value_setting___s__d__00466ad4);
  }
  FUN_004499c6(param_4,acStack_20,10);
  WritePrivateProfileStringA(param_2,param_3,acStack_20,(LPCSTR)&DAT_004784c8);
  return;
}


