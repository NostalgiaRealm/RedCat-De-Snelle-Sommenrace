
/* ==== FUN_00432bf5 @ 00432bf5 ==== 
 * signature: undefined __cdecl FUN_00432bf5(undefined * param_1)
 * body: 00432bf5-00432d28
 */

void __cdecl FUN_00432bf5(undefined *param_1)

{
  bool bVar1;
  int iVar2;
  CHAR *pCVar3;
  int local_110;
  CHAR local_108 [260];
  
  local_110 = 0;
  bVar1 = false;
  if (param_1 == (undefined *)0x0) {
    DAT_0047c9dc = &DAT_0046ed6c;
    FUN_0044e2e6(local_108,(byte *)s_x___s_0046ed70);
  }
  else {
    DAT_0047c9dc = param_1;
    FUN_0044e2e6(local_108,(byte *)s_x__s__s_0046ed64);
  }
  iVar2 = FUN_0044f367(&DAT_0046ed78);
  if (iVar2 == 0) {
    while ((!bVar1 && (local_110 != -1))) {
      local_110 = FUN_00435a5e(0);
      DAT_0047c9e0 = (CHAR)local_110;
      local_108[0] = (CHAR)local_110;
      iVar2 = FUN_00457a60(local_108,0);
      if (iVar2 != -1) {
        bVar1 = true;
        local_110 = FUN_00435a5e(1);
      }
    }
    if (local_110 == -1) {
      FUN_004265ba((byte *)s_program_installation_check_faile_0046ec20);
    }
    if (!bVar1) {
      FUN_004265ba((byte *)s_program_installation_check_faile_0046ec20);
    }
  }
  else {
    pCVar3 = (CHAR *)FUN_0044f367(&DAT_0046ed80);
    DAT_0047c9e0 = *pCVar3;
  }
  return;
}


