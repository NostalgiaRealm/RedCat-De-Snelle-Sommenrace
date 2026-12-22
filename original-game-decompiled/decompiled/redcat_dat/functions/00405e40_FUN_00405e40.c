
/* ==== FUN_00405e40 @ 00405e40 ==== 
 * signature: undefined FUN_00405e40(void)
 * body: 00405e40-00405e46
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00405e4f) */
/* WARNING: Removing unreachable block (ram,0x00405e68) */

undefined4 FUN_00405e40(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


