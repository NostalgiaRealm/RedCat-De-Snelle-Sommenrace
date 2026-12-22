
/* ==== FUN_0043be20 @ 0043be20 ==== 
 * signature: undefined4 __cdecl FUN_0043be20(float * param_1)
 * body: 0043be20-0043be8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0043be20(float *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_48 [9];
  undefined4 local_24 [9];
  
  if (DAT_00500196 != 1) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0043bcc0(local_48,(int)param_1);
  puVar3 = local_48;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = local_48;
  puVar3 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0043bd50(param_1,(int)local_24);
  _DAT_00504780 = GetTickCount();
  DAT_00504784 = 0;
  return 1;
}


