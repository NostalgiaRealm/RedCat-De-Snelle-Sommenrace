
/* ==== FUN_0043d6f0 @ 0043d6f0 ==== 
 * signature: int __cdecl FUN_0043d6f0(undefined4 * param_1)
 * body: 0043d6f0-0043d7a6
 */

int __cdecl FUN_0043d6f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int unaff_retaddr;
  
  iVar1 = FUN_0043d6d0();
  if (iVar1 == -1) {
    return -1;
  }
  iVar3 = iVar1 * 0x28;
  puVar4 = (undefined4 *)(&DAT_00504794 + iVar3);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *(int *)(&DAT_005047ac + iVar3);
  FUN_00464af0(0x509578);
  lVar5 = __ftol();
  *(int *)(&DAT_00504798 + iVar3) = (int)lVar5;
  iVar2 = *(int *)(&DAT_00504930 + iVar2 * 0x340);
  *(undefined4 *)(&DAT_0050479c + iVar3) = 0;
  if (iVar2 == 0) {
    FUN_00483730((byte *)s__s___d__Time_not_set_for_path__d_004b77cc);
  }
  (&DAT_00504790)[iVar1 * 10] = 1;
  FUN_0043d070(unaff_retaddr);
  return iVar1;
}


