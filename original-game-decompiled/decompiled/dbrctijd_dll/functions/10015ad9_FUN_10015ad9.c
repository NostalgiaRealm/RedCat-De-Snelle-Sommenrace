
/* ==== FUN_10015ad9 @ 10015ad9 ==== 
 * signature: undefined __stdcall FUN_10015ad9(UINT param_1, LPSTR param_2, int param_3)
 * body: 10015ad9-10015aff
 */

void FUN_10015ad9(UINT param_1,LPSTR param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10019ba4();
  iVar1 = LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_1,param_2,param_3);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return;
}


