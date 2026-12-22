
/* ==== FUN_0044fa2e @ 0044fa2e ==== 
 * signature: undefined __fastcall FUN_0044fa2e(undefined4 param_1, int param_2)
 * body: 0044fa2e-0044fa2f
 */

void __fastcall FUN_0044fa2e(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  
  *(char *)(in_EAX + -5) = *(char *)(in_EAX + -5) + (char)param_1;
  *(char *)(in_EAX + -5) = *(char *)(in_EAX + -5) + (char)unaff_EBX;
  pcVar1 = (char *)(param_2 + 0x44 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return;
}


