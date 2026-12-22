
/* ==== FUN_00468cf0 @ 00468cf0 ==== 
 * signature: undefined __cdecl FUN_00468cf0(undefined1 * param_1)
 * body: 00468cf0-00468de7
 */

void __cdecl FUN_00468cf0(undefined1 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  CHAR local_104 [260];
  
  iVar4 = 0;
  bVar1 = false;
  if (param_1 == (undefined1 *)0x0) {
    DAT_0050b120 = &DAT_0049acb8;
    FUN_0046d850(local_104,s_x___s_0049c1c0);
  }
  else {
    DAT_0050b120 = param_1;
    FUN_0046d850(local_104,s_x__s__s_0049c1c8);
  }
  iVar2 = FUN_0046f3e0(&DAT_0049c1b8);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)FUN_0046f3e0(&DAT_0049c1b8);
    DAT_0050b124 = *puVar3;
    return;
  }
  do {
    if (iVar4 == -1) goto LAB_00468dc1;
    iVar4 = FUN_00467c00(0);
    DAT_0050b124 = (CHAR)iVar4;
    local_104[0] = DAT_0050b124;
    iVar2 = FUN_0047c320(local_104,0);
    if (iVar2 != -1) {
      bVar1 = true;
      iVar4 = FUN_00467c00(1);
    }
  } while (!bVar1);
  if (iVar4 == -1) {
LAB_00468dc1:
    FUN_004611f0(s_program_installation_check_faile_0049c050);
  }
  if (!bVar1) {
    FUN_004611f0(s_program_installation_check_faile_0049c050);
  }
  return;
}


