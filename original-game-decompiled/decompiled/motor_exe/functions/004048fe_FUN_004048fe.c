
/* ==== FUN_004048fe @ 004048fe ==== 
 * signature: undefined FUN_004048fe(void)
 * body: 004048fe-004048ff
 */

char * __fastcall FUN_004048fe(int param_1)

{
  char *pcVar1;
  char *in_EAX;
  int unaff_EBX;
  char in_CF;
  
  *(char *)(param_1 + 0x40) = *(char *)(param_1 + 0x40) + (char)param_1 + in_CF;
  *in_EAX = *in_EAX + (char)unaff_EBX;
  in_EAX[1] = in_EAX[1] + (char)((uint)(param_1 + -1) >> 8);
  pcVar1 = (char *)((param_1 + -2) * 3);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)(param_1 + -2);
  return in_EAX + 3;
}


