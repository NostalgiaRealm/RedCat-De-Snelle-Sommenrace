
/* ==== FUN_00439d1d @ 00439d1d ==== 
 * signature: undefined __stdcall FUN_00439d1d(void)
 * body: 00439d1d-00439d6d
 */

void FUN_00439d1d(void)

{
  int iVar1;
  
  iVar1 = FUN_00439cd0();
  if (iVar1 != 0) {
    if (*(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f) == 0) {
      FUN_00439ca0();
    }
    else {
      FUN_00439c20();
    }
    DAT_004adc88 = 0x2c;
    DAT_00500aa8 = 1;
  }
  return;
}


