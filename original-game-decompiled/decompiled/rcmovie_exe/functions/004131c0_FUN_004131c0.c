
/* ==== FUN_004131c0 @ 004131c0 ==== 
 * signature: undefined4 __cdecl FUN_004131c0(int param_1)
 * body: 004131c0-004132a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004131c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  for (local_c = 0;
      (*(int *)(param_1 + 4 + local_c * 0xc) != -1 && (*(int *)(param_1 + local_c * 0xc) != -1));
      local_c = local_c + 1) {
  }
  DAT_00434bec = local_c;
  iVar1 = FUN_004132a5(local_c);
  if (iVar1 == 0) {
    for (local_c = 0; local_c < DAT_00434bec; local_c = local_c + 1) {
      *(undefined4 *)(DAT_0043d820 + local_c * 0xc) = *(undefined4 *)(param_1 + local_c * 0xc);
      *(undefined4 *)(DAT_0043d820 + 4 + local_c * 0xc) =
           *(undefined4 *)(param_1 + 4 + local_c * 0xc);
      *(undefined4 *)(DAT_0043d820 + 8 + local_c * 0xc) =
           *(undefined4 *)(param_1 + 8 + local_c * 0xc);
    }
    _DAT_0043d824 = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 2000;
  }
  return uVar2;
}


