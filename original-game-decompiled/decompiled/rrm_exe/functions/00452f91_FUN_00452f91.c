
/* ==== FUN_00452f91 @ 00452f91 ==== 
 * signature: byte * __stdcall FUN_00452f91(void)
 * body: 00452f91-00452fe8
 */

byte * FUN_00452f91(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0047ed68 == 0) {
    FUN_00452926();
  }
  bVar1 = *DAT_0047ed60;
  pbVar4 = DAT_0047ed60;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00454619(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00452fce;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00452fce:
  }
  return pbVar4;
}


