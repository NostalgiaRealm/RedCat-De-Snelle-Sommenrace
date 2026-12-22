
/* ==== FUN_004048fd @ 004048fd ==== 
 * signature: undefined4 __stdcall FUN_004048fd(void)
 * body: 004048fd-0040495c
 */

undefined4 FUN_004048fd(void)

{
  undefined4 uVar1;
  
  if (DAT_00438450 == 0) {
    uVar1 = 0;
  }
  else {
    if (((DAT_0042df74 != 1) && (DAT_0042df74 == 2)) && (DAT_00438474 != (int *)0x0)) {
      (**(code **)(*DAT_00438474 + 8))(DAT_00438474);
      DAT_00438474 = (int *)0x0;
    }
    DAT_00438450 = 0;
    uVar1 = 1;
  }
  return uVar1;
}


