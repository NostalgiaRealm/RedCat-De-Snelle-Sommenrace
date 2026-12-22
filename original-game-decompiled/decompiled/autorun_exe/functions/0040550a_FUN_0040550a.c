
/* ==== FUN_0040550a @ 0040550a ==== 
 * signature: undefined __register FUN_0040550a(void)
 * body: 0040550a-0040550b
 */

void FUN_0040550a(void)

{
  FILETIME *in_stack_00000004;
  LPFILETIME in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x0040550c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FileTimeToLocalFileTime(in_stack_00000004,in_stack_00000008);
  return;
}


