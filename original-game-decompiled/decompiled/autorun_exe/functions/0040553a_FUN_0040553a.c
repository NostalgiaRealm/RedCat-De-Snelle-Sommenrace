
/* ==== FUN_0040553a @ 0040553a ==== 
 * signature: undefined __register FUN_0040553a(void)
 * body: 0040553a-0040553b
 */

void FUN_0040553a(void)

{
  LCID in_stack_00000004;
  DWORD in_stack_00000008;
  SYSTEMTIME *in_stack_0000000c;
  LPCSTR in_stack_00000010;
  LPSTR in_stack_00000014;
  int in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x0040553c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetDateFormatA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                 in_stack_00000014,in_stack_00000018);
  return;
}


