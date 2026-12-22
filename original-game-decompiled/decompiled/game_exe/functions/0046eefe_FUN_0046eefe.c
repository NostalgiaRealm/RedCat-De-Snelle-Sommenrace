
/* ==== FUN_0046eefe @ 0046eefe ==== 
 * signature: undefined __fastcall FUN_0046eefe(undefined4 param_1, undefined2 param_2)
 * body: 0046eefe-0046eeff
 */

void __fastcall FUN_0046eefe(undefined4 param_1,undefined2 param_2)

{
  char *pcVar1;
  char *in_EAX;
  char cVar2;
  char cVar3;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  char in_CF;
  
  cVar2 = (char)((uint)param_1 >> 8);
  cVar3 = (char)((uint)unaff_EBX >> 8) + cVar2 + in_CF;
  *in_EAX = *in_EAX + (char)unaff_EBX;
  out(param_2,in_EAX);
  *in_EAX = *in_EAX + cVar2;
  out(param_2,in_EAX);
  pcVar1 = (char *)(unaff_EDI + unaff_EBP * 8);
  *pcVar1 = *pcVar1 + cVar3;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar3,(char)unaff_EBX)) +
                   0x5f5e0845);
  *pcVar1 = *pcVar1 + (char)param_1;
  return;
}


