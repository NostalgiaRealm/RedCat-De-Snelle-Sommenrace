
/* ==== FUN_00409965 @ 00409965 ==== 
 * signature: undefined __stdcall FUN_00409965(void)
 * body: 00409965-004099c4
 */

void FUN_00409965(void)

{
  size_t extraout_EAX;
  size_t *psVar1;
  size_t in_stack_ffffffe0;
  int local_1c;
  CHAR local_18 [20];
  
  FUN_00407c37();
  for (local_1c = 0; local_1c < 6; local_1c = local_1c + 1) {
    FUN_0042c160(local_1c,local_18,(char *)0x14,in_stack_ffffffe0);
    FUN_0040a33f(local_18);
    in_stack_ffffffe0 = extraout_EAX;
    psVar1 = (size_t *)FUN_0040a280(local_1c);
    *psVar1 = in_stack_ffffffe0;
  }
  FUN_004099c5();
  return;
}


