
/* ==== FUN_004054b2 @ 004054b2 ==== 
 * signature: undefined __register FUN_004054b2(void)
 * body: 004054b2-004054b3
 */

void FUN_004054b2(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  REGSAM in_stack_00000010;
  PHKEY in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x004054b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegOpenKeyExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                in_stack_00000014);
  return;
}


