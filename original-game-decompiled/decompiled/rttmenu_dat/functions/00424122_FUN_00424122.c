
/* ==== FUN_00424122 @ 00424122 ==== 
 * signature: undefined __fastcall FUN_00424122(byte * param_1, int param_2)
 * body: 00424122-00424123
 */

void __fastcall FUN_00424122(byte *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  uint in_EAX;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  byte *unaff_EBX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  
  uVar3 = in_EAX & *(uint *)(in_EAX + 0x42);
  cVar1 = (char)((uint)param_1 >> 8);
  *param_1 = *param_1 + cVar1;
  *unaff_EDI = *unaff_EDI + cVar1;
  cRam1d004240 = cRam1d004240 + (char)((uint)(param_2 + 2) >> 8);
  *unaff_EBX = *unaff_EBX + (char)((uint)unaff_EBX >> 8);
  cVar1 = (char)uVar3 + '\x04';
  param_1[0x40] = param_1[0x40] + cVar1;
  unaff_EDI[0x40] = unaff_EDI[0x40] + cVar1;
  pbVar4 = (byte *)(uVar3 + 5);
  bVar2 = (byte)pbVar4;
  *pbVar4 = *pbVar4 + bVar2;
  bVar5 = (byte)param_1;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *param_1 = *param_1 | bVar2;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  bVar5 = bVar5 + *pbVar4;
  *pbVar4 = *pbVar4 | bVar5;
  *unaff_EBX = *unaff_EBX | bVar2;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  pbVar4[CONCAT31((int3)((uint)param_1 >> 8),bVar5)] =
       pbVar4[CONCAT31((int3)((uint)param_1 >> 8),bVar5)] | bVar2;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  pbVar4 = (byte *)(uVar3 + 0x808080d);
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *unaff_ESI = *unaff_ESI | (byte)pbVar4;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *pbVar4 = *pbVar4 | bVar5;
  *unaff_EDI = *unaff_EDI | (byte)pbVar4;
  return;
}


