
/* ==== FUN_00412917 @ 00412917 ==== 
 * signature: undefined * __stdcall FUN_00412917(void)
 * body: 00412917-00412954
 */

undefined * FUN_00412917(void)

{
  if ((DAT_004720b0 & 1) == 0) {
    DAT_004720b0 = DAT_004720b0 | 1;
    FUN_00412900((undefined4 *)&DAT_004720b4);
    FUN_0043f45d(0x412955);
  }
  return &DAT_004720b4;
}


