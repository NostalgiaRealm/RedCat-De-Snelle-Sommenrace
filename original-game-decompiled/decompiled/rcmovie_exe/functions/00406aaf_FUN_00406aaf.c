
/* ==== FUN_00406aaf @ 00406aaf ==== 
 * signature: uint __cdecl FUN_00406aaf(uint param_1)
 * body: 00406aaf-00406c63
 */

uint __cdecl FUN_00406aaf(uint param_1)

{
  int iVar1;
  uint local_10;
  uint local_c;
  
  local_c = (uint)(param_1 == 0);
  for (local_10 = 0; (int)local_10 < DAT_0043d3dc; local_10 = local_10 + 1) {
    if ((((local_10 != local_c) && (local_10 != param_1)) &&
        (iVar1 = FUN_00406277(local_10), iVar1 == 0)) &&
       (*(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44) <
        *(int *)(DAT_0043d3e8 + 0x38 + local_c * 0x44))) {
      local_c = local_10;
    }
  }
  FUN_004014f6((byte *)s_deleting__d_0042f720);
  iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_c * 0x44) + 0x48))
                    (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44));
  if (iVar1 != 0) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f73c);
  }
  (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_c * 0x44) + 8))
            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44));
  *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_c * 0x44) = 0;
  *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_c * 0x44) = 0;
  for (local_10 = 0; (int)local_10 < DAT_0043d3dc; local_10 = local_10 + 1) {
    if (((*(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44) != 10000) && (local_10 != local_c)) &&
       (1 < *(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44))) {
      *(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44) =
           *(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44) + -1;
    }
  }
  return local_c;
}


