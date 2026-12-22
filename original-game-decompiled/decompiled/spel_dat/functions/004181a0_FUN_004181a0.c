
/* ==== FUN_004181a0 @ 004181a0 ==== 
 * signature: undefined __stdcall FUN_004181a0(void)
 * body: 004181a0-004183a5
 */

void FUN_004181a0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0x28;
  iVar3 = 0;
  FUN_00418010();
  iVar2 = FUN_00486eb0(0x1b);
  while (iVar2 == 0) {
    iVar2 = FUN_00486eb0(0x26);
    if (iVar2 != 0) {
      FUN_00484f70(0,0,iVar4,&DAT_004a9da4);
      iVar4 = iVar4 + -0x14;
      iVar3 = iVar3 + -1;
      if (iVar4 < 0x28) {
        iVar4 = 0x8c;
        iVar3 = 5;
      }
      FUN_00484f70(0,0,iVar4,&DAT_004a9da8);
      FUN_00417b00(0x26);
    }
    iVar2 = FUN_00486eb0(0x28);
    if (iVar2 != 0) {
      FUN_00484f70(0,0,iVar4,&DAT_004a9dac);
      iVar4 = iVar4 + 0x14;
      iVar3 = iVar3 + 1;
      if (0x8c < iVar4) {
        iVar4 = 0x28;
        iVar3 = 0;
      }
      FUN_00484f70(0,0,iVar4,&DAT_004a9db0);
      FUN_00417b00(0x28);
    }
    iVar2 = FUN_00486eb0(0x25);
    if (iVar2 != 0) {
      iVar2 = iVar3 + DAT_005005b4 * 0x25 + DAT_00500680 * 6;
      fVar1 = *(float *)(&DAT_004cbe64 + iVar2 * 4);
      *(float *)(&DAT_004cbe64 + iVar2 * 4) = fVar1 - 0.1;
      if (fVar1 - 0.1 < 0.0) {
        *(undefined4 *)(&DAT_004cbe64 + iVar2 * 4) = 0;
      }
      FUN_00484f70(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_004a9db4);
      FUN_00417b00(0x25);
    }
    iVar2 = FUN_00486eb0(0x27);
    if (iVar2 != 0) {
      iVar2 = iVar3 + DAT_005005b4 * 0x25 + DAT_00500680 * 6;
      *(float *)(&DAT_004cbe64 + iVar2 * 4) = *(float *)(&DAT_004cbe64 + iVar2 * 4) + 0.1;
      FUN_00484f70(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_004a9dc4);
      FUN_00417b00(0x27);
    }
    iVar2 = FUN_00486eb0(0x52);
    if (iVar2 != 0) {
      *(undefined4 *)(&DAT_004cbe64 + (iVar3 + DAT_005005b4 * 0x25 + DAT_00500680 * 6) * 4) = 0;
      FUN_00484f70(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_004a9dd4);
      FUN_00417b00(0x52);
    }
    iVar2 = FUN_00486eb0(0x1b);
  }
  FUN_00417b00(0x1b);
  return;
}


