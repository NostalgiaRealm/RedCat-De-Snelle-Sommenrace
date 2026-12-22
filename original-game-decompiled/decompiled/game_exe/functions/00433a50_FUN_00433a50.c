
/* ==== FUN_00433a50 @ 00433a50 ==== 
 * signature: int __cdecl FUN_00433a50(undefined4 * param_1)
 * body: 00433a50-00433b06
 */

int __cdecl FUN_00433a50(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  iVar1 = FUN_00433a30();
  if (iVar1 == -1) {
    return -1;
  }
  iVar3 = iVar1 * 0x28;
  puVar4 = (undefined4 *)(&DAT_004da234 + iVar3);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *(int *)(&DAT_004da24c + iVar3);
  FUN_00442180(0x4de758);
  lVar5 = __ftol();
  *(int *)(&DAT_004da238 + iVar3) = (int)lVar5;
  iVar2 = *(int *)(&DAT_004da3d0 + iVar2 * 0x340);
  *(undefined4 *)(&DAT_004da23c + iVar3) = 0;
  if (iVar2 == 0) {
    FUN_004611f0(s__s___d__Time_not_set_for_path__d_00491148);
  }
  (&DAT_004da230)[iVar1 * 10] = 1;
  FUN_004333a0((int)(&DAT_004da234 + iVar3));
  return iVar1;
}


