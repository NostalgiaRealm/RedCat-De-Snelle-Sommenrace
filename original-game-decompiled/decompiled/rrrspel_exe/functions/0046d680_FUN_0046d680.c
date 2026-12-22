
/* ==== FUN_0046d680 @ 0046d680 ==== 
 * signature: undefined __cdecl FUN_0046d680(undefined1 * param_1)
 * body: 0046d680-0046d777
 */

void __cdecl FUN_0046d680(undefined1 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  CHAR local_104 [260];
  
  iVar4 = 0;
  bVar1 = false;
  if (param_1 == (undefined1 *)0x0) {
    DAT_00512a98 = &DAT_004a2370;
    FUN_004721c0(local_104,s_x___s_004a3878);
  }
  else {
    DAT_00512a98 = param_1;
    FUN_004721c0(local_104,s_x__s__s_004a3880);
  }
  iVar2 = FUN_00474100(&DAT_004a3870);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)FUN_00474100(&DAT_004a3870);
    DAT_00512a9c = *puVar3;
    return;
  }
  do {
    if (iVar4 == -1) goto LAB_0046d751;
    iVar4 = FUN_0046c590(0);
    DAT_00512a9c = (CHAR)iVar4;
    local_104[0] = DAT_00512a9c;
    iVar2 = FUN_00481590(local_104,0);
    if (iVar2 != -1) {
      bVar1 = true;
      iVar4 = FUN_0046c590(1);
    }
  } while (!bVar1);
  if (iVar4 == -1) {
LAB_0046d751:
    FUN_00465b80(s_program_installation_check_faile_004a3708);
  }
  if (!bVar1) {
    FUN_00465b80(s_program_installation_check_faile_004a3708);
  }
  return;
}


