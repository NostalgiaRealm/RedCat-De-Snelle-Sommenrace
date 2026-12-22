
/* ==== FUN_0040a926 @ 0040a926 ==== 
 * signature: uint __fastcall FUN_0040a926(undefined4 param_1, int param_2)
 * body: 0040a926-0040a927
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_0040a926(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int in_EAX;
  undefined4 *puVar3;
  byte bVar5;
  int iVar4;
  char cVar6;
  char unaff_BL;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined4 *puVar7;
  
  bVar5 = (byte)((uint)param_1 >> 8);
  if (!in_ZF && in_OF == in_SF) {
    out(*unaff_ESI,(short)(param_2 + -1));
    pcVar2 = (char *)(CONCAT22((short)((uint)param_1 >> 0x10),
                               CONCAT11(bVar5 ^ (byte)in_EAX,(char)param_1)) + 0x5b9);
    *pcVar2 = *pcVar2 + unaff_BL + bVar5;
    *(float *)(unaff_ESI + 0x4a88a9) = (float)(param_2 + -1) + _DAT_004a8880;
    iVar4 = DAT_004e6030;
    *(undefined4 *)(DAT_004e6030 + 0x84 + unaff_EDI) = *(undefined4 *)(unaff_ESI + 0x4a88a9);
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  pcVar2 = (char *)(in_EAX + -0x5746ffbf + unaff_EBP * 4);
  *pcVar2 = *pcVar2 + unaff_BL;
  cVar6 = (char)param_2;
  puVar7 = (undefined4 *)
           CONCAT22((short)((uint)param_2 >> 0x10),
                    CONCAT11((char)((uint)param_2 >> 8) + cVar6,cVar6));
  *(char *)(in_EAX + -0x746f6f6e) = *(char *)(in_EAX + -0x746f6f6e) + cVar6;
  iVar4 = 0;
  puVar3 = DAT_004a8888;
  if (DAT_004a8888 != puVar7) {
    puVar3 = &DAT_004a8888;
    do {
      if (0x4a8f8f < (int)puVar3) break;
      puVar1 = puVar3 + 9;
      puVar3 = puVar3 + 9;
      iVar4 = iVar4 + 1;
    } while ((undefined4 *)*puVar1 != puVar7);
  }
  if (iVar4 == 0x32) {
    return (uint)puVar3 & 0xffffff00;
  }
  (&DAT_004a8888)[iVar4 * 9] = (undefined4 *)0xffffffff;
  *(undefined4 *)(&DAT_004a888c + iVar4 * 0x24) = 0xffffffff;
  return CONCAT31((int3)((uint)(iVar4 * 0x24) >> 8),1);
}


