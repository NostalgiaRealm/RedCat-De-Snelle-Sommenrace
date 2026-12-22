
/* ==== FUN_00498fd9 @ 00498fd9 ==== 
 * signature: BOOL __stdcall FUN_00498fd9(void)
 * body: 00498fd9-00499024
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00498fe8) */
/* WARNING: Removing unreachable block (ram,0x00499001) */

BOOL FUN_00498fd9(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


