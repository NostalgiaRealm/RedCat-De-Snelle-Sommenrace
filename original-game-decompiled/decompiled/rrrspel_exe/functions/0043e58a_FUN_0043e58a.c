
/* ==== FUN_0043e58a @ 0043e58a ==== 
 * signature: undefined __fastcall FUN_0043e58a(int param_1, undefined4 param_2)
 * body: 0043e58a-0043e58b
 */

void __fastcall FUN_0043e58a(int param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  
  in(0x43);
  in(0x43);
  cVar6 = (char)param_1;
  in(0x43);
  in(0x43);
  cVar7 = (char)((uint)param_1 >> 8);
  cVar8 = (char)param_2 + cVar6 + cVar7;
  in(0x43);
  in(0x43);
  cVar2 = (char)((uint)param_2 >> 8) * '\x02';
  pcVar4 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar2,cVar8));
  in(0x43);
  cVar3 = in(0x43);
  *pcVar4 = *pcVar4 + cVar3;
  pcVar4 = (char *)in(0x43);
  *pcVar4 = *pcVar4 + cVar6;
  in(0x43);
  *unaff_ESI = *unaff_ESI + cVar6;
  pcVar4 = (char *)in(0x43);
  cRame51a0043 = cRame51a0043 + cVar8;
  *pcVar4 = *pcVar4 + (char)((uint)pcVar4 >> 8);
  uVar5 = in(0x43);
  *unaff_ESI = *unaff_ESI + (char)((uint)uVar5 >> 8);
  uVar5 = in(0x43);
  cRame5320043 = cRame5320043 + cVar7;
  *(char *)(unaff_EDI + -0x1b) = *(char *)(unaff_EDI + -0x1b) + cVar6;
  *(char *)(unaff_EBP + -0x1b) = *(char *)(unaff_EBP + -0x1b) + cVar8;
  *(char *)(unaff_EBX + -0x17) = *(char *)(unaff_EBX + -0x17) + (char)unaff_EBX + '\x04';
  cVar3 = (char)((uint)uVar5 >> 8);
  *(char *)(param_1 + -0x1b) = *(char *)(param_1 + -0x1b) + cVar3;
  *(char *)(unaff_EDI + -0x1b) = *(char *)(unaff_EDI + -0x1b) + cVar3;
  *(char *)(unaff_EBP + -0x1b) = *(char *)(unaff_EBP + -0x1b) + cVar7;
  *(char *)(unaff_EBX + -0x13) = *(char *)(unaff_EBX + -0x13) + cVar2;
  unaff_ESI[-0x75] = unaff_ESI[-0x75] + cVar8;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


