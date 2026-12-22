
/* ==== FUN_00415330 @ 00415330 ==== 
 * signature: char __stdcall FUN_00415330(void)
 * body: 00415330-004153ae
 */

char FUN_00415330(void)

{
  char cVar1;
  
  cVar1 = DAT_004d5c30 <
          *(int *)(DAT_004a1080 + 0x60 + *(int *)(DAT_00484b6c * 0xb0 + 0xc + DAT_004de6c8) * 0x6c);
  if (DAT_004d5c30 <
      *(int *)(DAT_004a1080 + 0x60 + *(int *)(DAT_00484bc4 * 0xb0 + 0xc + DAT_004de6c8) * 0x6c)) {
    cVar1 = cVar1 + '\x01';
  }
  if (DAT_004d5c30 <
      *(int *)(DAT_004a1080 + 0x60 + *(int *)(DAT_00484c1c * 0xb0 + 0xc + DAT_004de6c8) * 0x6c)) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}


