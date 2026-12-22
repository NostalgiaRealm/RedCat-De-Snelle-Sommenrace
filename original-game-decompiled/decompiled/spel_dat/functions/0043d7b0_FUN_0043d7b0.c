
/* ==== FUN_0043d7b0 @ 0043d7b0 ==== 
 * signature: undefined __cdecl FUN_0043d7b0(int param_1)
 * body: 0043d7b0-0043d868
 */

void __cdecl FUN_0043d7b0(int param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 < 0) || (9 < param_1)) {
    FUN_00483730((byte *)s__s___d__Illegal_index_active_pat_004b7820);
  }
  iVar4 = param_1 * 0x28;
  iVar3 = FUN_0043cb70(*(int *)(&DAT_005047ac + iVar4));
  puVar1 = (undefined1 *)(&DAT_00504928)[iVar3 * 0xd0];
  bVar2 = FUN_0043e560(puVar1);
  if (bVar2) {
    FUN_0043ea60((int)(&DAT_00504794 + iVar4));
  }
  else {
    if (((int)puVar1 < 0) || (0xd < (int)puVar1)) {
      FUN_00483730((byte *)s__s___d__Incorrect_path_type___d_004b7880);
    }
    if (*(code **)(&DAT_004b7274 + (int)puVar1 * 0x14) != (code *)0x0) {
      (**(code **)(&DAT_004b7274 + (int)puVar1 * 0x14))(&DAT_00504794 + iVar4);
      (&DAT_00504790)[param_1 * 10] = 0;
      return;
    }
  }
  (&DAT_00504790)[param_1 * 10] = 0;
  return;
}


