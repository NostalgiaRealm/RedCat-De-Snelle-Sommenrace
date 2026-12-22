
/* ==== FUN_00434450 @ 00434450 ==== 
 * signature: int __cdecl FUN_00434450(undefined4 * param_1)
 * body: 00434450-00434506
 */

int __cdecl FUN_00434450(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  iVar1 = FUN_00434430();
  if (iVar1 == -1) {
    return -1;
  }
  iVar3 = iVar1 * 0x28;
  puVar4 = (undefined4 *)(&DAT_004e1b6c + iVar3);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *(int *)(&DAT_004e1b84 + iVar3);
  FUN_00445e10(0x4e60c0);
  lVar5 = __ftol();
  *(int *)(&DAT_004e1b70 + iVar3) = (int)lVar5;
  iVar2 = *(int *)(&DAT_004e1d08 + iVar2 * 0x340);
  *(undefined4 *)(&DAT_004e1b74 + iVar3) = 0;
  if (iVar2 == 0) {
    FUN_00465b80(s__s___d__Time_not_set_for_path__d_00498230);
  }
  (&DAT_004e1b68)[iVar1 * 10] = 1;
  FUN_00433da0((int)(&DAT_004e1b6c + iVar3));
  return iVar1;
}


