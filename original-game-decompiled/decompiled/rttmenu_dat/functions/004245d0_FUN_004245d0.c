
/* ==== FUN_004245d0 @ 004245d0 ==== 
 * signature: undefined4 __cdecl FUN_004245d0(undefined4 param_1, undefined4 param_2)
 * body: 004245d0-0042464a
 */

undefined4 __cdecl FUN_004245d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_6c [25];
  undefined4 uStack_8;
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[2] = param_2;
  local_6c[3] = param_1;
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  local_4 = 0x800;
  iVar2 = (**(code **)(*DAT_0047348c + 0x18))(DAT_0047348c,local_6c,&param_1,0);
  if (iVar2 != 0) {
    FUN_00423f50(iVar2);
    FUN_00423d00((byte *)s__s__d____could_not_create_surfac_00464790);
  }
  return uStack_8;
}


