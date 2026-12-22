
/* ==== FUN_00415b28 @ 00415b28 ==== 
 * signature: undefined __stdcall FUN_00415b28(void)
 * body: 00415b28-00415b7c
 */

void FUN_00415b28(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_var;
  int iVar3;
  
  iVar1 = FUN_0042b850();
  iVar3 = extraout_var;
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__line__d__There_s_no_active_f_0045ecbc);
  }
  iVar3 = *(int *)(iVar3 + 0x49);
  uVar2 = FUN_0042b610(iVar3);
  *(undefined4 *)(iVar3 + 9) = uVar2;
  iVar3 = *(int *)(iVar3 + 0x49);
  uVar2 = FUN_0042b670(iVar3);
  *(undefined4 *)(iVar3 + 0xd) = uVar2;
  return;
}


