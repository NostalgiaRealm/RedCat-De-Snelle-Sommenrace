
/* ==== FUN_1001311a @ 1001311a ==== 
 * signature: BOOL __stdcall FUN_1001311a(void)
 * body: 1001311a-10013165
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x10013129) */
/* WARNING: Removing unreachable block (ram,0x10013142) */

BOOL FUN_1001311a(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


