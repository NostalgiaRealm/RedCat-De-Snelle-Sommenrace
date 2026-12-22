
/* ==== FUN_004038ee @ 004038ee ==== 
 * signature: undefined __cdecl FUN_004038ee(int param_1)
 * body: 004038ee-00403a7b
 */

void __cdecl FUN_004038ee(int param_1)

{
  bool bVar1;
  int iVar2;
  
  switch(param_1) {
  case 6:
    FUN_0041607e(s_s020_wav_00454418);
    FUN_00402fc6((void *)0x6,0x453880);
    FUN_0041535e((int *)&DAT_0046c2b0);
    iVar2 = FUN_004048d0(0x46c2b0);
    FUN_0040a946((int)&DAT_00452bb0,iVar2);
    FUN_004034c0();
    break;
  case 7:
    FUN_0041607e(s_s020_wav_00454424);
    FUN_00402fc6((void *)0x7,0x453880);
    FUN_00415237((int *)&DAT_0046c2b0);
    iVar2 = FUN_004048d0(0x46c2b0);
    FUN_0040a946((int)&DAT_00452bb0,iVar2);
    FUN_004034c0();
    break;
  case 8:
    if (DAT_0046c320 != 1) {
      bVar1 = FUN_004136b0();
      if (bVar1) {
        FUN_0041607e(s_s011_wav_00454430);
        FUN_00403653();
        if (DAT_0046c30c == (undefined *)0x0) {
          DAT_0046c30c = FUN_004136cc();
        }
        FUN_004043a0();
      }
      else {
        FUN_0041607e(s_S004_wav_0045443c);
      }
    }
    break;
  case 9:
    iVar2 = FUN_00415c65((int *)&DAT_0046c2b0);
    if (iVar2 != 0) {
      iVar2 = FUN_004048d0(0x46c2b0);
      FUN_0040a946((int)&DAT_00452bb0,iVar2);
      FUN_004034c0();
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    FUN_0041607e(s_s019_wav_00454448);
    FUN_00403aa0(param_1 + -10);
    break;
  case 0xe:
    iVar2 = FUN_0040ab27((int)&DAT_00452bb0);
    if (iVar2 != -1) {
      FUN_0041586a(&DAT_0046c2b0,iVar2);
      FUN_004034c0();
    }
  }
  return;
}


