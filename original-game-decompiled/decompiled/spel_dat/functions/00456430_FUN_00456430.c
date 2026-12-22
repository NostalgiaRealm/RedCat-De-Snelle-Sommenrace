
/* ==== FUN_00456430 @ 00456430 ==== 
 * signature: int __fastcall FUN_00456430(char * param_1)
 * body: 00456430-00456573
 */

int __fastcall FUN_00456430(char *param_1)

{
  char *pcVar1;
  LPCSTR pCVar2;
  int iVar3;
  LPCSTR pCVar4;
  uint unaff_EDI;
  
  if (*param_1 != '\0') {
    FUN_00483530((byte *)s__s__d____Already_checked__succes_004bdd34);
    return 0;
  }
  pcVar1 = DAT_00509234;
  if (DAT_00509234 == (char *)0x0) {
    pcVar1 = &DAT_004a054c;
  }
  FUN_00485460(pcVar1);
  FUN_00483530((byte *)s__s__d____Reading_ini_file___s__004bdd90);
  pCVar4 = DAT_0050924c;
  if (DAT_0050924c == (LPCSTR)0x0) {
    pCVar4 = &DAT_004a054c;
  }
  pCVar2 = DAT_00509224;
  if (DAT_00509224 == (LPCSTR)0x0) {
    pCVar2 = &DAT_004a054c;
  }
  iVar3 = FUN_004855d0(pCVar2,pCVar4);
  FUN_00483530((byte *)s__s__d____Read__d__reference_coun_004bdde4);
  if (iVar3 + -1 < 1) {
    FUN_00483530((byte *)s__s__d____Writing_reference_count_004bde9c);
    pCVar4 = DAT_0050924c;
    if (DAT_0050924c == (LPCSTR)0x0) {
      pCVar4 = &DAT_004a054c;
    }
    pCVar2 = DAT_00509224;
    if (DAT_00509224 == (LPCSTR)0x0) {
      pCVar2 = &DAT_004a054c;
    }
    FUN_00485570(pCVar2,pCVar4,(LPCSTR)0x0,unaff_EDI);
    *param_1 = '\x01';
  }
  else {
    FUN_00483530((byte *)s__s__d____Writing_reference_count_004bde40);
    pCVar4 = DAT_0050924c;
    if (DAT_0050924c == (LPCSTR)0x0) {
      pCVar4 = &DAT_004a054c;
    }
    pCVar2 = DAT_00509224;
    if (DAT_00509224 == (LPCSTR)0x0) {
      pCVar2 = &DAT_004a054c;
    }
    FUN_00485570(pCVar2,pCVar4,(LPCSTR)(iVar3 + -1),unaff_EDI);
    *param_1 = '\0';
  }
  FUN_00483530((byte *)s__s__d____Returning_previous_coun_004bdef8);
  return iVar3;
}


