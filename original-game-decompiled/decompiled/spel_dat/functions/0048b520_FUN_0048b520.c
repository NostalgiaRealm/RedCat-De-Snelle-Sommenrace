
/* ==== FUN_0048b520 @ 0048b520 ==== 
 * signature: undefined __cdecl FUN_0048b520(undefined1 * param_1)
 * body: 0048b520-0048b60e
 */

void __cdecl FUN_0048b520(undefined1 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  CHAR local_104 [260];
  
  iVar4 = 0;
  bVar1 = false;
  if (param_1 == (undefined1 *)0x0) {
    DAT_005361ac = &DAT_004c5dc0;
    FUN_00490062(local_104,(byte *)s_x___s_004c752c);
  }
  else {
    DAT_005361ac = param_1;
    FUN_00490062(local_104,(byte *)s_x__s__s_004c7534);
  }
  iVar2 = FUN_00491fdb(&DAT_004c7524);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)FUN_00491fdb(&DAT_004c7524);
    DAT_005361b0 = *puVar3;
    return;
  }
  do {
    if (iVar4 == -1) goto LAB_0048b5e8;
    iVar4 = FUN_0048a470(0);
    DAT_005361b0 = (CHAR)iVar4;
    local_104[0] = DAT_005361b0;
    iVar2 = FUN_0049d321(local_104,0);
  } while (iVar2 == -1);
  bVar1 = true;
  iVar4 = FUN_0048a470(1);
  if (iVar4 == -1) {
LAB_0048b5e8:
    FUN_00483730((byte *)s_program_installation_check_faile_004c73d4);
    if (!bVar1) {
      FUN_00483730((byte *)s_program_installation_check_faile_004c73d4);
    }
  }
  return;
}


