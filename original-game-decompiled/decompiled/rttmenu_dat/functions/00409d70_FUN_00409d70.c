
/* ==== FUN_00409d70 @ 00409d70 ==== 
 * signature: undefined4 __stdcall FUN_00409d70(void)
 * body: 00409d70-00409e52
 */

undefined4 FUN_00409d70(void)

{
  int iVar1;
  int local_8;
  
  do {
    FUN_00412b80();
    iVar1 = FUN_0042bd00(0x1b);
    if (iVar1 != 0) {
      while (iVar1 = FUN_0042bd00(0x1b), iVar1 != 0) {
        FUN_00412b80();
      }
      return 0x1b;
    }
    for (local_8 = 1; local_8 < 0x2d; local_8 = local_8 + 1) {
      iVar1 = FUN_0040a310(s_D__work_RC_SHELL_Program_prog_Ke_004559c4,0x17a,local_8);
      iVar1 = FUN_0042bd00(*(uint *)(&DAT_00455b40 + iVar1 * 8));
      if (iVar1 != 0) {
        while( true ) {
          iVar1 = FUN_0040a310(s_D__work_RC_SHELL_Program_prog_Ke_004559f0,0x17c,local_8);
          iVar1 = FUN_0042bd00(*(uint *)(&DAT_00455b40 + iVar1 * 8));
          if (iVar1 == 0) break;
          FUN_00412b80();
        }
        iVar1 = FUN_0040a310(s_D__work_RC_SHELL_Program_prog_Ke_00455a1c,0x181,local_8);
        return *(undefined4 *)(&DAT_00455b40 + iVar1 * 8);
      }
    }
  } while( true );
}


