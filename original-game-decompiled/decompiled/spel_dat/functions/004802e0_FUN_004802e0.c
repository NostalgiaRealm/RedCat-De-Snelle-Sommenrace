
/* ==== FUN_004802e0 @ 004802e0 ==== 
 * signature: undefined __stdcall FUN_004802e0(void)
 * body: 004802e0-00480353
 */

void FUN_004802e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00530b98;
  if (DAT_00530b9c != 0) {
    if (DAT_00530b98 != (undefined4 *)0x0) {
      if (DAT_00530b98[3] == 1) {
        FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
        FUN_0048f970((LPVOID)*puVar1);
      }
      if (puVar1[3] != 0) {
        FUN_0048f970((LPVOID)puVar1[4]);
        puVar1[3] = 0;
      }
      FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
      FUN_0048f970(puVar1);
    }
    DAT_00530b9c = 1;
  }
  return;
}


