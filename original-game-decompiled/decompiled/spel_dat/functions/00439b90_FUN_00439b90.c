
/* ==== FUN_00439b90 @ 00439b90 ==== 
 * signature: undefined __cdecl FUN_00439b90(int param_1)
 * body: 00439b90-00439bec
 */

void __cdecl FUN_00439b90(int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(DAT_00509728 + 0x24 + param_1 * 0xc4) * 0x50 + 4 + DAT_0050b3e0) == 2) {
    if (DAT_00500678 != 0) {
      FUN_00430110(100);
    }
    iVar1 = 0;
    FUN_004303b0(0);
    FUN_00436700(s_REPAIR_004b5180,0,iVar1);
    DAT_004adc88 = 0x30;
  }
  return;
}


