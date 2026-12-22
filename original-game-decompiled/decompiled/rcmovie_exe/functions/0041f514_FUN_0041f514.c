
/* ==== FUN_0041f514 @ 0041f514 ==== 
 * signature: undefined __stdcall FUN_0041f514(void)
 * body: 0041f514-0041f51e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0041f514(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = __amsg_exit;
  __exit(*(int *)(iVar1 + -4));
}


