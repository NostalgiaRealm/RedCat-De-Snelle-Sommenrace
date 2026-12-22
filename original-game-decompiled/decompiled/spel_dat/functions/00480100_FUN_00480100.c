
/* ==== FUN_00480100 @ 00480100 ==== 
 * signature: undefined __stdcall FUN_00480100(void)
 * body: 00480100-00480123
 */

void FUN_00480100(void)

{
  int iVar1;
  
  if (DAT_00530b90 != 0) {
    iVar1 = (**(code **)(*DAT_00530b88 + 0x60))(DAT_00530b88);
    if (iVar1 != 0) {
      (**(code **)(*DAT_00530b88 + 0x6c))(DAT_00530b88);
    }
  }
  return;
}


