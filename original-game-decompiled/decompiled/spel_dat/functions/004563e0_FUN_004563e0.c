
/* ==== FUN_004563e0 @ 004563e0 ==== 
 * signature: undefined __stdcall FUN_004563e0(void)
 * body: 004563e0-00456421
 */

void FUN_004563e0(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  LPCSTR pCVar3;
  uint unaff_retaddr;
  
  pcVar1 = DAT_00509234;
  if (DAT_00509234 == (char *)0x0) {
    pcVar1 = &DAT_004a054c;
  }
  FUN_00485460(pcVar1);
  pCVar3 = &DAT_004a054c;
  if (DAT_0050924c != (LPCSTR)0x0) {
    pCVar3 = DAT_0050924c;
  }
  puVar2 = DAT_00509224;
  if (DAT_00509224 == (undefined1 *)0x0) {
    puVar2 = &DAT_004a054c;
  }
  FUN_00485570(puVar2,pCVar3,(LPCSTR)0x0,unaff_retaddr);
  return;
}


