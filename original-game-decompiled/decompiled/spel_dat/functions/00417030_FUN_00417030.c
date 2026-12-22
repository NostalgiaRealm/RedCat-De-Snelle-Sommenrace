
/* ==== FUN_00417030 @ 00417030 ==== 
 * signature: char __stdcall FUN_00417030(void)
 * body: 00417030-00417030
 */

char FUN_00417030(void)

{
  char cVar1;
  
  cVar1 = DAT_005005f8 <
          *(int *)(DAT_004caca0 + 0x60 + *(int *)(DAT_00509728 + 0x10 + DAT_004a9264 * 0xc4) * 0x6c)
  ;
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


