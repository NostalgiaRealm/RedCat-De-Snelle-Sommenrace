
/* ==== FUN_00472d36 @ 00472d36 ==== 
 * signature: undefined __fastcall FUN_00472d36(char param_1, undefined4 param_2)
 * body: 00472d36-00472d37
 */

void __fastcall FUN_00472d36(char param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  
  pcVar1 = (char *)(unaff_EBP * 2 + 0x47);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(in_EAX + -0x2d50001b) = *(char *)(in_EAX + -0x2d50001b) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return;
}


