
/* ==== FUN_0043fce6 @ 0043fce6 ==== 
 * signature: undefined __fastcall FUN_0043fce6(char param_1)
 * body: 0043fce6-0043fce7
 */

void __fastcall FUN_0043fce6(char param_1)

{
  char *pcVar1;
  char *in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  pcVar1 = (char *)(unaff_EDI * 8 + -0x2dfffbd);
  *pcVar1 = *pcVar1 + param_1;
  *(char *)(unaff_EBX + 0x5f5e0848) = *(char *)(unaff_EBX + 0x5f5e0848) + param_1;
  return;
}


