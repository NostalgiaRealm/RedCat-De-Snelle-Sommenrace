
/* ==== FUN_00404034 @ 00404034 ==== 
 * signature: byte * __stdcall FUN_00404034(void)
 * body: 00404034-0040408b
 */

byte * FUN_00404034(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0040a18c == 0) {
    FUN_00405519();
  }
  bVar1 = *DAT_0040a184;
  pbVar4 = DAT_0040a184;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00405715(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00404071;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00404071:
  }
  return pbVar4;
}


