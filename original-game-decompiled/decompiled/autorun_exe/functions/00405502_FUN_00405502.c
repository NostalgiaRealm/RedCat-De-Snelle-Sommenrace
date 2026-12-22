
/* ==== FUN_00405502 @ 00405502 ==== 
 * signature: undefined __register FUN_00405502(void)
 * body: 00405502-00405503
 */

void FUN_00405502(void)

{
  FILETIME *in_stack_00000004;
  LPWORD in_stack_00000008;
  LPWORD in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x00405504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FileTimeToDosDateTime(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}


