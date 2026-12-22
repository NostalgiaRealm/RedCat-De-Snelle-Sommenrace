
/* ==== FUN_004565e0 @ 004565e0 ==== 
 * signature: undefined __fastcall FUN_004565e0(undefined1 * param_1)
 * body: 004565e0-0045662c
 */

void __fastcall FUN_004565e0(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  LPCSTR pCVar3;
  uint unaff_ESI;
  
  FUN_004563e0();
  pcVar1 = DAT_00509234;
  if (DAT_00509234 == (char *)0x0) {
    pcVar1 = &DAT_004a054c;
  }
  FUN_00485460(pcVar1);
  pCVar3 = DAT_0050925c;
  if (DAT_0050925c == (LPCSTR)0x0) {
    pCVar3 = &DAT_004a054c;
  }
  puVar2 = DAT_00509224;
  if (DAT_00509224 == (undefined1 *)0x0) {
    puVar2 = &DAT_004a054c;
  }
  FUN_00485570(puVar2,pCVar3,(LPCSTR)0x0,unaff_ESI);
  *param_1 = 1;
  return;
}


