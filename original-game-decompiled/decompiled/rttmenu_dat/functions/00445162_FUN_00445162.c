
/* ==== FUN_00445162 @ 00445162 ==== 
 * signature: byte * __stdcall FUN_00445162(void)
 * body: 00445162-004451b9
 */

byte * FUN_00445162(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00484a10 == 0) {
    FUN_004434a3();
  }
  bVar1 = *DAT_00484a08;
  pbVar4 = DAT_00484a08;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00446ebd(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_0044519f;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_0044519f:
  }
  return pbVar4;
}


