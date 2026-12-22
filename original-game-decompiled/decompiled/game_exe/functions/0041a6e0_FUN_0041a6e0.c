
/* ==== FUN_0041a6e0 @ 0041a6e0 ==== 
 * signature: undefined __stdcall FUN_0041a6e0(void)
 * body: 0041a6e0-0041a791
 */

void FUN_0041a6e0(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00426410();
  if (iVar1 != 0) {
    if (DAT_004a2f40 != 1) {
      if (DAT_004a2f40 == 2) {
        iVar1 = 0;
        uVar2 = FUN_0046cd00();
        FUN_0044c000(&DAT_004d5c98,*(int *)(&DAT_00485ef8 + ((int)uVar2 % 5) * 0x44),iVar1);
        return;
      }
      if (DAT_004a2f40 != 3) {
        FUN_004611f0(s__s___d__Illegal_value_for_g_time_0048666c);
        return;
      }
      iVar1 = 0;
      uVar2 = FUN_0046cd00();
      FUN_0044c000(&DAT_004d5c98,*(int *)(&DAT_00486050 + ((int)uVar2 % 5) * 0x44),iVar1);
      return;
    }
    iVar1 = 0;
    uVar2 = FUN_0046cd00();
    FUN_0044c000(&DAT_004d5c98,*(int *)(&DAT_00485d60 + ((int)uVar2 % 6) * 0x44),iVar1);
  }
  return;
}


