
/* ==== FUN_0043d6e6 @ 0043d6e6 ==== 
 * signature: char __fastcall FUN_0043d6e6(int param_1, char param_2, uint param_3)
 * body: 0043d6e6-0043d6e7
 */

char __fastcall FUN_0043d6e6(int param_1,char param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  bool in_SF;
  
  if (in_SF) {
    *(char *)(unaff_EDI + -0x2a) = *(char *)(unaff_EDI + -0x2a) + (char)((uint)(unaff_EBX + 1) >> 8)
    ;
    pbVar1 = (byte *)(unaff_EBP + -0x74ffbc2a);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)in_EAX;
    cVar3 = -CARRY1(bVar2,(byte)in_EAX);
    *(char *)(param_1 + -0x6fffbc2a) = *(char *)(param_1 + -0x6fffbc2a) + param_2;
    if ((param_3 & 0x20) != 0) {
      cVar3 = FUN_00461040(s_Axes__004937f8);
    }
    if ((param_3 & 0x40) != 0) {
      cVar3 = FUN_00461040(&DAT_00493800);
    }
    if ((param_3 & 1) != 0) {
      cVar3 = FUN_00461040(&DAT_00493808);
    }
    if ((param_3 & 0x80) != 0) {
      cVar3 = FUN_00461040(&DAT_00493810);
    }
    if ((param_3 & 4) != 0) {
      cVar3 = FUN_00461040(s_Gain__00493818);
    }
    if ((param_3 & 2) != 0) {
      cVar3 = FUN_00461040(s_Period__00493820);
    }
    if ((param_3 & 8) != 0) {
      cVar3 = FUN_00461040(s_Trigger__00493828);
    }
    if ((param_3 & 0x10) != 0) {
      cVar3 = FUN_00461040(s_Interval__00493834);
    }
    if ((param_3 & 0x100) != 0) {
      cVar3 = FUN_00461040(&DAT_00493840);
    }
    return cVar3;
  }
  if (in_EAX != 0x1000) {
    if (in_EAX != 0x2000) {
      return -0x18;
    }
    return -0x2c;
  }
  return -0x40;
}


