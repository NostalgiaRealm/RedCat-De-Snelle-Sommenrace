
/* ==== FUN_1000ec39 @ 1000ec39 ==== 
 * signature: undefined __fastcall FUN_1000ec39(int param_1, int param_2)
 * body: 1000ec39-1000ec3b
 */

/* WARNING: Instruction at (ram,0x1000ec3a) overlaps instruction at (ram,0x1000ec39)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_1000ec39(int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  uint3 uVar3;
  undefined1 uVar4;
  byte *in_EAX;
  byte bVar6;
  undefined2 uVar7;
  byte unaff_BL;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  char *pcVar5;
  
  while( true ) {
    while( true ) {
      uVar3 = CONCAT21((short)((uint)in_EAX >> 0x10),
                       in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF);
      uVar7 = (undefined2)param_2;
      uVar4 = in(uVar7);
      pcVar5 = (char *)CONCAT31(uVar3,uVar4);
      bVar6 = (byte)param_2;
      *pcVar5 = *pcVar5 + bVar6;
      *pcVar5 = *pcVar5 + bVar6;
      cVar2 = *pcVar5;
      *pcVar5 = *pcVar5 + bVar6;
      if (SCARRY1(cVar2,bVar6) == *pcVar5 < '\0') break;
      uVar4 = in(uVar7);
      in_EAX = (byte *)CONCAT31(uVar3,uVar4);
      in_CF = CARRY1(*in_EAX,bVar6);
      *in_EAX = *in_EAX + bVar6;
      in_SF = (char)*in_EAX < '\0';
      in_ZF = *in_EAX == 0;
      in_PF = (POPCOUNT(*in_EAX) & 1U) == 0;
    }
    *pcVar5 = *pcVar5 + bVar6;
    if (*pcVar5 != '\0') break;
    param_1 = param_1 + -1;
    pbVar1 = unaff_EDI + -0x73efff14;
    in_CF = CARRY1(*pbVar1,unaff_BL);
    *pbVar1 = *pbVar1 + unaff_BL;
    in_SF = (char)*pbVar1 < '\0';
    in_ZF = *pbVar1 == 0;
    in_PF = (POPCOUNT(*pbVar1) & 1U) == 0;
    in(uVar7);
    in_EAX = (byte *)((uint)uVar3 << 8);
  }
  *pcVar5 = *pcVar5 + bVar6;
  uVar4 = in(uVar7);
  *unaff_EDI = uVar4;
  uVar4 = in(uVar7);
  *(char *)CONCAT31(uVar3,uVar4) = *(char *)CONCAT31(uVar3,uVar4) + bVar6;
  uVar4 = in(uVar7);
  *(char *)CONCAT31(uVar3,uVar4) = *(char *)CONCAT31(uVar3,uVar4) + bVar6;
  uVar4 = in(uVar7);
  *(char *)CONCAT31(uVar3,uVar4) = *(char *)CONCAT31(uVar3,uVar4) + bVar6;
  *(undefined4 *)(unaff_EDI + param_1 * 4 + -0x1b) =
       *(undefined4 *)(unaff_ESI + -0x1c + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + -0x17) =
       *(undefined4 *)(unaff_ESI + -0x18 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + -0x13) =
       *(undefined4 *)(unaff_ESI + -0x14 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + -0x10 + param_1 * 4)
  ;
  *(undefined4 *)(unaff_EDI + param_1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + -0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + -7) = *(undefined4 *)(unaff_ESI + -8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + -3) = *(undefined4 *)(unaff_ESI + -4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x1000ec9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_1000eb95::switchdataD_1000eca8)[param_2])();
  return;
}


