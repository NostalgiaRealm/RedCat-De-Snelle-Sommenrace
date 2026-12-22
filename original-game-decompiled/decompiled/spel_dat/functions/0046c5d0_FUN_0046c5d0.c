
/* ==== FUN_0046c5d0 @ 0046c5d0 ==== 
 * signature: undefined __stdcall FUN_0046c5d0(void)
 * body: 0046c5d0-0046c735
 */

void FUN_0046c5d0(void)

{
  LPVOID pvVar1;
  int iVar2;
  int local_8;
  
  if ((DAT_0050b4ac == 1) &&
     (FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564), DAT_0050b4a0 != 0)) {
    local_8 = *(int *)(DAT_0050b4a0 + -4);
    pvVar1 = (LPVOID)(DAT_0050b4a0 + -4);
    if (-1 < local_8 + -1) {
      iVar2 = local_8 * 0x160 + DAT_0050b4a0 + 0x12e;
      do {
        FUN_0047ad10((undefined4 *)(iVar2 + -0x1ba));
        FUN_0047ad10((undefined4 *)(iVar2 + -0x174));
        if (*(int *)(iVar2 + -0x168) == 1) {
          FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
          FUN_0048f970(*(LPVOID *)(iVar2 + -0x174));
        }
        if (*(int *)(iVar2 + -0x168) != 0) {
          FUN_0048f970(*(LPVOID *)(iVar2 + -0x164));
          *(undefined4 *)(iVar2 + -0x168) = 0;
        }
        FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
        if (*(int *)(iVar2 + -0x1ae) == 1) {
          FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
          FUN_0048f970(*(LPVOID *)(iVar2 + -0x1ba));
        }
        if (*(int *)(iVar2 + -0x1ae) != 0) {
          FUN_0048f970(*(LPVOID *)(iVar2 + -0x1aa));
          *(undefined4 *)(iVar2 + -0x1ae) = 0;
        }
        FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
        local_8 = local_8 + -1;
        iVar2 = iVar2 + -0x160;
      } while (local_8 != 0);
    }
    FUN_0048f970(pvVar1);
  }
  if (DAT_0050b4ac != 0) {
    FUN_0048f970(DAT_0050b4b0);
    DAT_0050b4ac = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


