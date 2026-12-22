
/* ==== FUN_0040117a @ 0040117a ==== 
 * signature: undefined __register FUN_0040117a(void)
 * body: 0040117a-0040117b
 */

void FUN_0040117a(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  REGSAM in_stack_00000010;
  PHKEY in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x0040117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegOpenKeyExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                in_stack_00000014);
  return;
}


