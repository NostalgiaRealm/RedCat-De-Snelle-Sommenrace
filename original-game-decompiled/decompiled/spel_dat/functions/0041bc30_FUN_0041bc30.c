
/* ==== FUN_0041bc30 @ 0041bc30 ==== 
 * signature: undefined __stdcall FUN_0041bc30(void)
 * body: 0041bc30-0041bcd0
 */

void FUN_0041bc30(void)

{
  int iVar1;
  uint uVar2;
  void *this;
  int iVar3;
  
  iVar1 = FUN_00426ff0();
  if (iVar1 != 0) {
    if (DAT_004cd1b0 == 1) {
      uVar2 = FUN_0048fc95();
      iVar1 = *(int *)(&DAT_004aa9c8 + ((int)uVar2 % 6) * 0x44);
    }
    else if (DAT_004cd1b0 == 2) {
      uVar2 = FUN_0048fc95();
      iVar1 = *(int *)(&DAT_004aab60 + ((int)uVar2 % 5) * 0x44);
    }
    else {
      if (DAT_004cd1b0 != 3) {
        FUN_00483730((byte *)s__s___d__Illegal_value_for_g_time_004ab2d4);
        return;
      }
      uVar2 = FUN_0048fc95();
      iVar1 = *(int *)(&DAT_004aacb8 + ((int)uVar2 % 5) * 0x44);
    }
    iVar3 = 0;
    this = (void *)FUN_00471ff0(&DAT_005006f4,iVar1);
    FUN_00471a50(this,iVar3);
  }
  return;
}


