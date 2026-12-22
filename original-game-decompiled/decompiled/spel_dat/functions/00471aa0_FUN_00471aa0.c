
/* ==== FUN_00471aa0 @ 00471aa0 ==== 
 * signature: int * __fastcall FUN_00471aa0(int param_1)
 * body: 00471aa0-00471b35
 */

int * __fastcall FUN_00471aa0(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_00473570(DAT_005404b4,(byte *)s__s___d__LIB_not_initialised_yet__004c2244);
  FUN_00473520(*(int *)(param_1 + 0x38),0,DAT_0054048c + -1);
  if (*(int *)(DAT_00540498 + 0x30 + *(int *)(param_1 + 0x38) * 0x44) == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(DAT_00540498 + *(int *)(param_1 + 0x38) * 0x44 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  FUN_00473570((uint)(iVar2 == 0),(byte *)s__s___d__Getting_sound_status_fai_004c221c);
  return &local_4;
}


