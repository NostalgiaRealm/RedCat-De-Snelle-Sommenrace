
/* ==== FUN_004013ef @ 004013ef ==== 
 * signature: undefined __stdcall FUN_004013ef(void)
 * body: 004013ef-00401415
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004013ef(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x4013fb;
  __exit(*(int *)(iVar1 + -4));
}


