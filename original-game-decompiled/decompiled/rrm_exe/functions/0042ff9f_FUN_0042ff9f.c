
/* ==== FUN_0042ff9f @ 0042ff9f ==== 
 * signature: uint __cdecl FUN_0042ff9f(uint param_1)
 * body: 0042ff9f-00430153
 */

uint __cdecl FUN_0042ff9f(uint param_1)

{
  int iVar1;
  uint local_10;
  uint local_c;
  
  local_c = (uint)(param_1 == 0);
  for (local_10 = 0; (int)local_10 < DAT_0047c9a0; local_10 = local_10 + 1) {
    if ((((local_10 != local_c) && (local_10 != param_1)) &&
        (iVar1 = FUN_0042f767(local_10), iVar1 == 0)) &&
       (*(int *)(DAT_0047c9ac + 0x38 + local_10 * 0x44) <
        *(int *)(DAT_0047c9ac + 0x38 + local_c * 0x44))) {
      local_c = local_10;
    }
  }
  FUN_004262e6((byte *)s_deleting__d_0046d508);
  iVar1 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + local_c * 0x44) + 0x48))
                    (*(undefined4 *)(DAT_0047c9ac + 0x28 + local_c * 0x44));
  if (iVar1 != 0) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____error_releasing_sound_b_0046d524);
  }
  (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + local_c * 0x44) + 8))
            (*(undefined4 *)(DAT_0047c9ac + 0x28 + local_c * 0x44));
  *(undefined4 *)(DAT_0047c9ac + 0x30 + local_c * 0x44) = 0;
  *(undefined4 *)(DAT_0047c9ac + 0x38 + local_c * 0x44) = 0;
  for (local_10 = 0; (int)local_10 < DAT_0047c9a0; local_10 = local_10 + 1) {
    if (((*(int *)(DAT_0047c9ac + 0x38 + local_10 * 0x44) != 10000) && (local_10 != local_c)) &&
       (1 < *(int *)(DAT_0047c9ac + 0x38 + local_10 * 0x44))) {
      *(int *)(DAT_0047c9ac + 0x38 + local_10 * 0x44) =
           *(int *)(DAT_0047c9ac + 0x38 + local_10 * 0x44) + -1;
    }
  }
  return local_c;
}


