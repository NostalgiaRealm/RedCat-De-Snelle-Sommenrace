
/* ==== FUN_0046f25a @ 0046f25a ==== 
 * signature: undefined __fastcall FUN_0046f25a(int param_1, undefined2 param_2)
 * body: 0046f25a-0046f25b
 */

void __fastcall FUN_0046f25a(int param_1,undefined2 param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  char cVar7;
  undefined4 uVar5;
  undefined3 uVar8;
  byte bVar9;
  undefined4 unaff_EBX;
  char *pcVar10;
  int unaff_EBP;
  int unaff_EDI;
  byte *pbVar6;
  
  uVar5 = in(param_2);
  pcVar10 = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX));
  uVar8 = (undefined3)((uint)uVar5 >> 8);
  cVar3 = in(param_2);
  pbVar6 = (byte *)CONCAT31(uVar8,cVar3);
  *(char *)(unaff_EDI + -0x13) = *(char *)(unaff_EDI + -0x13) + (char)((ushort)param_2 >> 8);
  *(char *)(unaff_EBP + -0x13) = *(char *)(unaff_EBP + -0x13) + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_EBP * 8 + -0x1248ffba);
  cVar7 = (char)((uint)uVar5 >> 8);
  *pcVar1 = *pcVar1 + cVar7;
  pcVar10[-0x12] = pcVar10[-0x12] + (char)param_2;
  pbVar6[0x46ed] = pbVar6[0x46ed] + cVar7;
  *(int *)pbVar6 = *(int *)pbVar6 + param_1;
  bVar9 = (byte)param_1;
  *pbVar6 = *pbVar6 | bVar9;
  bVar4 = cVar3 + *pcVar10 + 8;
  pbVar6 = (byte *)CONCAT31(uVar8,bVar4);
  *pbVar6 = *pbVar6 | bVar9;
  *pbVar6 = *pbVar6 | bVar9;
  bRam08060808 = bRam08060808 | bVar4;
  *pcVar10 = *pcVar10 + (char)unaff_EBX;
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}


