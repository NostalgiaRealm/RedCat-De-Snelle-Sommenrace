
/* ==== FUN_00415770 @ 00415770 ==== 
 * signature: char __stdcall FUN_00415770(void)
 * body: 00415770-004157ee
 */

char FUN_00415770(void)

{
  char cVar1;
  
  cVar1 = DAT_004dd368 <
          *(int *)(DAT_004a87c0 + 0x60 + *(int *)(DAT_0048bc3c * 0xb0 + 0xc + DAT_004e6030) * 0x6c);
  if (DAT_004dd368 <
      *(int *)(DAT_004a87c0 + 0x60 + *(int *)(DAT_0048bc94 * 0xb0 + 0xc + DAT_004e6030) * 0x6c)) {
    cVar1 = cVar1 + '\x01';
  }
  if (DAT_004dd368 <
      *(int *)(DAT_004a87c0 + 0x60 + *(int *)(DAT_0048bcec * 0xb0 + 0xc + DAT_004e6030) * 0x6c)) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}


