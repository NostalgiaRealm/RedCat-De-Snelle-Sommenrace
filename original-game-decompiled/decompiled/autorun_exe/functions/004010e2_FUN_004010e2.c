
/* ==== FUN_004010e2 @ 004010e2 ==== 
 * signature: undefined __register FUN_004010e2(void)
 * body: 004010e2-004010e3
 */

void FUN_004010e2(void)

{
  PVOID in_stack_00000004;
  PVOID in_stack_00000008;
  PEXCEPTION_RECORD in_stack_0000000c;
  PVOID in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004010e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


