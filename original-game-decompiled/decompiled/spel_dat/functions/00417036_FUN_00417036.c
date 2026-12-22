
/* ==== FUN_00417036 @ 00417036 ==== 
 * signature: char __fastcall FUN_00417036(int param_1)
 * body: 00417036-004170ad
 */

char __fastcall FUN_00417036(int param_1)

{
  char cVar1;
  
  cVar1 = DAT_005005f8 <
          *(int *)(DAT_004caca0 + 0x60 + *(int *)(DAT_00509728 + 0x10 + param_1 * 0xc4) * 0x6c);
  if (DAT_005005f8 <
      *(int *)(DAT_004caca0 + 0x60 + *(int *)(DAT_00509728 + 0x10 + DAT_004a92d6 * 0xc4) * 0x6c)) {
    cVar1 = cVar1 + '\x01';
  }
  if (DAT_005005f8 <
      *(int *)(DAT_004caca0 + 0x60 + *(int *)(DAT_00509728 + 0x10 + DAT_004a9348 * 0xc4) * 0x6c)) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}


