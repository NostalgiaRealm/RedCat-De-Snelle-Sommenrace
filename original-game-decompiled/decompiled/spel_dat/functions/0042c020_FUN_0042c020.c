
/* ==== FUN_0042c020 @ 0042c020 ==== 
 * signature: undefined __stdcall FUN_0042c020(void)
 * body: 0042c020-0042c0a2
 */

void FUN_0042c020(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int unaff_retaddr;
  
  if ((*(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f) == 0) && (DAT_00500196 == 0)) {
    bVar1 = FUN_00427da0(0xb);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_004ab458 = 1;
      FUN_0042c470(6);
      return;
    }
    iVar2 = FUN_00427b70(0xb);
    iVar2 = iVar2 / 1000;
    if ((iVar2 < 6) && (iVar2 != DAT_00500254)) {
      DAT_00500254 = iVar2;
      FUN_00436700(s_TIME_TICK_004b2e88,0,unaff_retaddr);
    }
  }
  return;
}


