
/* ==== FUN_0043a9ea @ 0043a9ea ==== 
 * signature: undefined __fastcall FUN_0043a9ea(int param_1, char * param_2)
 * body: 0043a9ea-0043a9eb
 */

void __fastcall FUN_0043a9ea(int param_1,char *param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  int in_EAX;
  char cVar4;
  char cVar5;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char in_CF;
  
  cVar4 = (char)((uint)param_1 >> 8);
  *(char *)(param_1 + -0x56e1ffbd) = (*(char *)(param_1 + -0x56e1ffbd) - cVar4) - in_CF;
  pcVar1 = (char *)(param_1 + unaff_EBP * 4);
  cVar3 = (char)((uint)in_EAX >> 8);
  *pcVar1 = *pcVar1 + cVar3;
  *param_2 = *param_2 + cVar4;
  param_2[-0x57] = param_2[-0x57] + (char)param_1;
  cVar5 = (char)param_2;
  *(char *)(in_EAX + -0x57) = *(char *)(in_EAX + -0x57) + cVar5;
  *(char *)(unaff_ESI + -0x57) = *(char *)(unaff_ESI + -0x57) + cVar5;
  pcVar1 = (char *)(param_1 + 0x43 + unaff_EBP * 4);
  *pcVar1 = *pcVar1 + (char)unaff_EBX + '\x06';
  param_2[-0x57] = param_2[-0x57] + cVar3;
  *(char *)(in_EAX + -0x57) = *(char *)(in_EAX + -0x57) + cVar4;
  *(char *)(unaff_ESI + -0x57) = *(char *)(unaff_ESI + -0x57) + cVar4;
  pcVar1 = (char *)(param_1 + 0x43 + unaff_EBP * 4);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  param_2[-0x57] = param_2[-0x57] + (char)((uint)(unaff_EBX + 9) >> 8);
  *(char *)(in_EAX + -0x79ffbc57) = *(char *)(in_EAX + -0x79ffbc57) + (char)in_EAX;
  param_2[-0x50ffbc57] = param_2[-0x50ffbc57] + cVar5;
  *(char *)(unaff_EBX + -0x3effbc4b) =
       *(char *)(unaff_EBX + -0x3effbc4b) + (char)((uint)(unaff_EBX + 0xc) >> 8);
  *(char *)(unaff_ESI + -0x75) = *(char *)(unaff_ESI + -0x75) + cVar5;
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}


