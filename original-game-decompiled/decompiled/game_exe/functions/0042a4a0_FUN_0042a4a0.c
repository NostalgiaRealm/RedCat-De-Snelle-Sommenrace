
/* ==== FUN_0042a4a0 @ 0042a4a0 ==== 
 * signature: undefined __stdcall FUN_0042a4a0(void)
 * body: 0042a4a0-0042a522
 */

void FUN_0042a4a0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if ((*(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89) == 0) && (DAT_004d57dc == 0)) {
    bVar1 = FUN_00427250(0xb);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_004867f8 = 1;
      FUN_0042a8f0(6);
      return;
    }
    iVar2 = FUN_00427010(0xb);
    iVar2 = iVar2 / 1000;
    if ((iVar2 < 6) && (iVar2 != DAT_004d5894)) {
      DAT_004d5894 = iVar2;
      FUN_0042e5f0(s_TIME_TICK_0048d984,0);
    }
  }
  return;
}


