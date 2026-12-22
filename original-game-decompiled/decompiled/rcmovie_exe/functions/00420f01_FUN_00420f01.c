
/* ==== FUN_00420f01 @ 00420f01 ==== 
 * signature: byte * __stdcall FUN_00420f01(void)
 * body: 00420f01-00420f58
 */

byte * FUN_00420f01(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0043f8e8 == 0) {
    FUN_00424b09();
  }
  bVar1 = *DAT_0043f8f4;
  pbVar4 = DAT_0043f8f4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00424703(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00420f3e;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00420f3e:
  }
  return pbVar4;
}


