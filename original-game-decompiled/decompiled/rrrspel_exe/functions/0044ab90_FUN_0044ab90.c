
/* ==== FUN_0044ab90 @ 0044ab90 ==== 
 * signature: undefined __stdcall FUN_0044ab90(void)
 * body: 0044ab90-0044acfd
 */

void FUN_0044ab90(void)

{
  undefined *puVar1;
  int iVar2;
  int local_8;
  
  if ((DAT_004e7dfc == 1) &&
     (FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60), DAT_004e7df0 != 0)) {
    local_8 = *(int *)(DAT_004e7df0 + -4);
    puVar1 = (undefined *)(DAT_004e7df0 + -4);
    if (-1 < local_8 + -1) {
      iVar2 = local_8 * 0x160 + DAT_004e7df0 + 0x12e;
      do {
        FUN_00405ff0((undefined4 *)(iVar2 + -0x1ba));
        FUN_00405ff0((undefined4 *)(iVar2 + -0x174));
        if (*(int *)(iVar2 + -0x168) == 1) {
          FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
          FUN_004717a0(*(undefined **)(iVar2 + -0x174));
        }
        if (*(int *)(iVar2 + -0x168) != 0) {
          FUN_004717a0(*(undefined **)(iVar2 + -0x164));
          *(undefined4 *)(iVar2 + -0x168) = 0;
        }
        FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
        if (*(int *)(iVar2 + -0x1ae) == 1) {
          FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
          FUN_004717a0(*(undefined **)(iVar2 + -0x1ba));
        }
        if (*(int *)(iVar2 + -0x1ae) != 0) {
          FUN_004717a0(*(undefined **)(iVar2 + -0x1aa));
          *(undefined4 *)(iVar2 + -0x1ae) = 0;
        }
        FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
        local_8 = local_8 + -1;
        iVar2 = iVar2 + -0x160;
      } while (local_8 != 0);
    }
    FUN_004717a0(puVar1);
  }
  if (DAT_004e7dfc != 0) {
    FUN_004717a0(DAT_004e7e00);
    DAT_004e7dfc = 0;
  }
  FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  return;
}


