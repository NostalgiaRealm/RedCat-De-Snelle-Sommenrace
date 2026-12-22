
/* ==== FUN_0042e0f0 @ 0042e0f0 ==== 
 * signature: undefined __cdecl FUN_0042e0f0(undefined1 * param_1)
 * body: 0042e0f0-0042e1de
 */

void __cdecl FUN_0042e0f0(undefined1 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  CHAR local_104 [260];
  
  iVar4 = 0;
  bVar1 = false;
  if (param_1 == (undefined1 *)0x0) {
    DAT_00482a74 = &DAT_00466a2c;
    FUN_0043f2ae(local_104,(byte *)s_x___s_004675c8);
  }
  else {
    DAT_00482a74 = param_1;
    FUN_0043f2ae(local_104,(byte *)s_x__s__s_004675d0);
  }
  iVar2 = FUN_0044129a(&DAT_004675c0);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)FUN_0044129a(&DAT_004675c0);
    DAT_00482a78 = *puVar3;
    return;
  }
  do {
    if (iVar4 == -1) goto LAB_0042e1b8;
    iVar4 = FUN_0042f760(0);
    DAT_00482a78 = (CHAR)iVar4;
    local_104[0] = DAT_00482a78;
    iVar2 = FUN_0044053f(local_104,0);
  } while (iVar2 == -1);
  bVar1 = true;
  iVar4 = FUN_0042f760(1);
  if (iVar4 == -1) {
LAB_0042e1b8:
    FUN_00423d00((byte *)s_program_installation_check_faile_00467470);
    if (!bVar1) {
      FUN_00423d00((byte *)s_program_installation_check_faile_00467470);
    }
  }
  return;
}


