
/* ==== FUN_0040a826 @ 0040a826 ==== 
 * signature: uint __fastcall FUN_0040a826(int param_1, int * param_2)
 * body: 0040a826-0040a827
 */

uint __fastcall FUN_0040a826(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  char unaff_BL;
  int unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  bool in_ZF;
  char in_SF;
  char in_OF;
  float10 in_ST0;
  undefined4 *puVar5;
  
  if (!in_ZF && in_OF == in_SF) {
    *param_2 = *param_2 + param_1 + (uint)in_CF;
    *(float *)(&DAT_004a1168 + unaff_ESI) = (float)in_ST0;
    iVar3 = DAT_004de6c8;
    *(undefined4 *)(DAT_004de6c8 + 0x84 + unaff_EDI) = *(undefined4 *)(&DAT_004a1168 + unaff_ESI);
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  *(char *)(unaff_EDI + -0x5846ffc0) = *(char *)(unaff_EDI + -0x5846ffc0) + unaff_BL;
  cVar4 = (char)param_2;
  puVar5 = (undefined4 *)
           CONCAT22((short)((uint)param_2 >> 0x10),
                    CONCAT11((char)((uint)param_2 >> 8) + cVar4,cVar4));
  *(char *)(in_EAX + -0x746f6f6c) = *(char *)(in_EAX + -0x746f6f6c) + cVar4;
  iVar3 = 0;
  puVar2 = DAT_004a1148;
  if (DAT_004a1148 != puVar5) {
    puVar2 = &DAT_004a1148;
    do {
      if (0x4a184f < (int)puVar2) break;
      puVar1 = puVar2 + 9;
      puVar2 = puVar2 + 9;
      iVar3 = iVar3 + 1;
    } while ((undefined4 *)*puVar1 != puVar5);
  }
  if (iVar3 == 0x32) {
    return (uint)puVar2 & 0xffffff00;
  }
  (&DAT_004a1148)[iVar3 * 9] = (undefined4 *)0xffffffff;
  *(undefined4 *)(&DAT_004a114c + iVar3 * 0x24) = 0xffffffff;
  return CONCAT31((int3)((uint)(iVar3 * 0x24) >> 8),1);
}


