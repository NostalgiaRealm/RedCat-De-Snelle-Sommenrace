
/* ==== FUN_00471f25 @ 00471f25 ==== 
 * signature: undefined __stdcall FUN_00471f25(void)
 * body: 00471f25-00471f27
 */

void FUN_00471f25(void)

{
  byte bVar1;
  byte bVar3;
  byte in_AL;
  byte bVar4;
  byte *unaff_EDI;
  byte in_AF;
  byte bVar2;
  
  bVar3 = 9 < (in_AL & 0xf) | in_AF;
  bVar4 = in_AL + bVar3 * '\x06' & 0xf;
  bVar1 = *unaff_EDI;
  bVar2 = *unaff_EDI;
  *unaff_EDI = (bVar2 - bVar4) - bVar3;
  *unaff_EDI = (*unaff_EDI - bVar4) - (bVar1 < bVar4 || (byte)(bVar2 - bVar4) < bVar3);
  return;
}


