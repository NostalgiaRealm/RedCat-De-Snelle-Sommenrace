
/* ==== FUN_004396e0 @ 004396e0 ==== 
 * signature: undefined4 __cdecl FUN_004396e0(int param_1)
 * body: 004396e0-004397c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004396e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  for (local_c = 0;
      (*(int *)(param_1 + 4 + local_c * 0xc) != -1 && (*(int *)(param_1 + local_c * 0xc) != -1));
      local_c = local_c + 1) {
  }
  DAT_00471738 = local_c;
  iVar1 = FUN_004397c5(local_c);
  if (iVar1 == 0) {
    for (local_c = 0; local_c < DAT_00471738; local_c = local_c + 1) {
      *(undefined4 *)(DAT_0047cf30 + local_c * 0xc) = *(undefined4 *)(param_1 + local_c * 0xc);
      *(undefined4 *)(DAT_0047cf30 + 4 + local_c * 0xc) =
           *(undefined4 *)(param_1 + 4 + local_c * 0xc);
      *(undefined4 *)(DAT_0047cf30 + 8 + local_c * 0xc) =
           *(undefined4 *)(param_1 + 8 + local_c * 0xc);
    }
    _DAT_0047cf34 = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 2000;
  }
  return uVar2;
}


