
/* ==== FUN_00446530 @ 00446530 ==== 
 * signature: undefined __stdcall FUN_00446530(void)
 * body: 00446530-0044669d
 */

void FUN_00446530(void)

{
  undefined *puVar1;
  int iVar2;
  int local_8;
  
  if ((DAT_004e04a4 == 1) &&
     (FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0), DAT_004e0498 != 0)) {
    local_8 = *(int *)(DAT_004e0498 + -4);
    puVar1 = (undefined *)(DAT_004e0498 + -4);
    if (-1 < local_8 + -1) {
      iVar2 = local_8 * 0x160 + DAT_004e0498 + 0x12e;
      do {
        FUN_00405ee0((undefined4 *)(iVar2 + -0x1ba));
        FUN_00405ee0((undefined4 *)(iVar2 + -0x174));
        if (*(int *)(iVar2 + -0x168) == 1) {
          FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
          FUN_0046cd30(*(undefined **)(iVar2 + -0x174));
        }
        if (*(int *)(iVar2 + -0x168) != 0) {
          FUN_0046cd30(*(undefined **)(iVar2 + -0x164));
          *(undefined4 *)(iVar2 + -0x168) = 0;
        }
        FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
        if (*(int *)(iVar2 + -0x1ae) == 1) {
          FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
          FUN_0046cd30(*(undefined **)(iVar2 + -0x1ba));
        }
        if (*(int *)(iVar2 + -0x1ae) != 0) {
          FUN_0046cd30(*(undefined **)(iVar2 + -0x1aa));
          *(undefined4 *)(iVar2 + -0x1ae) = 0;
        }
        FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
        local_8 = local_8 + -1;
        iVar2 = iVar2 + -0x160;
      } while (local_8 != 0);
    }
    FUN_0046cd30(puVar1);
  }
  if (DAT_004e04a4 != 0) {
    FUN_0046cd30(DAT_004e04a8);
    DAT_004e04a4 = 0;
  }
  FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  return;
}


