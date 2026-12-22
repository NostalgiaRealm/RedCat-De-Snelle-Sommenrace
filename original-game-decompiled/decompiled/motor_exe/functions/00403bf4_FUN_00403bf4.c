
/* ==== FUN_00403bf4 @ 00403bf4 ==== 
 * signature: byte * __stdcall FUN_00403bf4(void)
 * body: 00403bf4-00403c4b
 */

byte * FUN_00403bf4(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_004093ac == 0) {
    FUN_00404ef9();
  }
  bVar1 = *DAT_004093a4;
  pbVar4 = DAT_004093a4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00404f15(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00403c31;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00403c31:
  }
  return pbVar4;
}


