
/* ==== FUN_00404507 @ 00404507 ==== 
 * signature: undefined __cdecl FUN_00404507(void * param_1)
 * body: 00404507-004045b8
 */

void __cdecl FUN_00404507(void *param_1)

{
  bool bVar1;
  
  switch(param_1) {
  case (void *)0x6:
    if (DAT_0046c320 != 0) {
      FUN_0041607e(s_s011_wav_004546d4);
      FUN_004044fd();
      FUN_004031a6();
    }
    break;
  case (void *)0xa:
  case (void *)0xb:
  case (void *)0xc:
    param_1 = (void *)((int)param_1 + -3);
  case (void *)0x7:
  case (void *)0x8:
  case (void *)0x9:
    bVar1 = FUN_004136b0();
    if (bVar1) {
      FUN_00402fc6(param_1,0x453aa8);
      FUN_004045d5((int)param_1 + -7);
      FUN_004044bd('\x01','\x01');
      FUN_00403df7((int)param_1 + -7,'\x01');
    }
    else {
      FUN_0041607e(s_S004_wav_004546e0);
    }
  }
  return;
}


