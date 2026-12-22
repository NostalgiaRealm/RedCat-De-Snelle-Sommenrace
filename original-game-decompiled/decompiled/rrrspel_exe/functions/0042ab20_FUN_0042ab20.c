
/* ==== FUN_0042ab20 @ 0042ab20 ==== 
 * signature: undefined __stdcall FUN_0042ab20(void)
 * body: 0042ab20-0042aba2
 */

void FUN_0042ab20(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if ((*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 0) && (DAT_004dcf14 == 0)) {
    bVar1 = FUN_004277e0(0xb);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_0048d8c8 = 1;
      FUN_0042af80(6);
      return;
    }
    iVar2 = FUN_004275a0(0xb);
    iVar2 = iVar2 / 1000;
    if ((iVar2 < 6) && (iVar2 != DAT_004dcfcc)) {
      DAT_004dcfcc = iVar2;
      FUN_0042ee10(s_TIME_TICK_00494a6c,0);
    }
  }
  return;
}


