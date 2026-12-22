
/* ==== FUN_0045af80 @ 0045af80 ==== 
 * signature: undefined __fastcall FUN_0045af80(int * param_1)
 * body: 0045af80-0045afec
 */

void __fastcall FUN_0045af80(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  LPCSTR pCVar5;
  uint unaff_ESI;
  
  iVar1 = param_1[1];
  if (iVar1 != *param_1) {
    if (iVar1 == 3) {
      puVar2 = FUN_00456340();
      FUN_00456590(puVar2);
      return;
    }
    if ((iVar1 == 1) || (iVar1 == 0)) {
      pcVar3 = DAT_005092bc;
      if (DAT_005092bc == (char *)0x0) {
        pcVar3 = &DAT_004a054c;
      }
      FUN_00485460(pcVar3);
      pCVar5 = &DAT_004a054c;
      if (DAT_0050928c != (LPCSTR)0x0) {
        pCVar5 = DAT_0050928c;
      }
      puVar4 = DAT_0050929c;
      if (DAT_0050929c == (undefined1 *)0x0) {
        puVar4 = &DAT_004a054c;
      }
      FUN_00485570(puVar4,pCVar5,(LPCSTR)param_1[1],unaff_ESI);
    }
  }
  return;
}


