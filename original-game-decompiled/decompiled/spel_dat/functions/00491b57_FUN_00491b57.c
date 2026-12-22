
/* ==== FUN_00491b57 @ 00491b57 ==== 
 * signature: undefined __stdcall FUN_00491b57(void)
 * body: 00491b57-00491b61
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00491b57(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = __amsg_exit;
  __exit(*(int *)(iVar1 + -4));
}


