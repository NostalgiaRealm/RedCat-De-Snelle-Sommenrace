
/* ==== FUN_0045aed1 @ 0045aed1 ==== 
 * signature: undefined __fastcall FUN_0045aed1(undefined4 * param_1)
 * body: 0045aed1-0045aedf
 */

void __fastcall FUN_0045aed1(undefined4 *param_1)

{
  char *pcVar1;
  LPCSTR pCVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  
  pcVar1 = DAT_005092bc;
  if (DAT_005092bc == (char *)0x0) {
    pcVar1 = &DAT_004a054c;
  }
  FUN_00485460(pcVar1);
  pCVar4 = DAT_0050928c;
  if (DAT_0050928c == (LPCSTR)0x0) {
    pCVar4 = &DAT_004a054c;
  }
  pCVar2 = DAT_0050929c;
  if (DAT_0050929c == (LPCSTR)0x0) {
    pCVar2 = &DAT_004a054c;
  }
  uVar3 = FUN_004855d0(pCVar2,pCVar4);
  *param_1 = uVar3;
  FUN_00483530((byte *)s__s__d____Startup_mode____d_004be898);
  param_1[1] = *param_1;
  return;
}


