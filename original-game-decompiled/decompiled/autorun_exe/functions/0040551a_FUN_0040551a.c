
/* ==== FUN_0040551a @ 0040551a ==== 
 * signature: undefined __register FUN_0040551a(void)
 * body: 0040551a-0040551b
 */

void FUN_0040551a(void)

{
  LPCSTR in_stack_00000004;
  LPWIN32_FIND_DATAA in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x0040551c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FindFirstFileA(in_stack_00000004,in_stack_00000008);
  return;
}


