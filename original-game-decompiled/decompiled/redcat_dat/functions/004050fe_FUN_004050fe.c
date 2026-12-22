
/* ==== FUN_004050fe @ 004050fe ==== 
 * signature: undefined FUN_004050fe(void)
 * body: 004050fe-004050ff
 */

char * __fastcall FUN_004050fe(int param_1,int param_2)

{
  char *pcVar1;
  char *in_EAX;
  int unaff_EBX;
  char in_CF;
  
  *(char *)(param_1 + 0x40) = *(char *)(param_1 + 0x40) + (char)param_2 + in_CF;
  *in_EAX = *in_EAX + (char)unaff_EBX;
  in_EAX[1] = in_EAX[1] + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(param_1 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return in_EAX + 3;
}


