
/* ==== FUN_00405801 @ 00405801 ==== 
 * signature: undefined4 __stdcall FUN_00405801(void)
 * body: 00405801-004058b7
 */

undefined4 FUN_00405801(void)

{
  undefined1 local_28;
  char local_24 [8];
  CHAR local_1c [8];
  CHAR local_14 [8];
  char local_c [8];
  
  FUN_0043f2ae(local_1c,&DAT_004548d0);
  FUN_0043f2ae(local_14,(byte *)s_A_d_1_004548d4);
  GetPrivateProfileStringA(local_1c,local_14,&DAT_0046d2cc,local_24,5,&DAT_0046c858);
  FUN_0043f2ae(local_14,(byte *)s_A_d_2_004548dc);
  GetPrivateProfileStringA(local_1c,local_14,&DAT_0046d2d0,local_c,5,&DAT_0046c858);
  if ((local_24[0] == '\0') || (local_c[0] == '\0')) {
    local_28 = 0;
  }
  else {
    local_28 = 1;
  }
  return CONCAT31(local_24[0] >> 7,local_28);
}


