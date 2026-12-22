
/* ==== FUN_0040a434 @ 0040a434 ==== 
 * signature: int __cdecl FUN_0040a434(int param_1)
 * body: 0040a434-0040a47e
 */

int __cdecl FUN_0040a434(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x2c < local_8) {
      return 0;
    }
    iVar1 = FUN_0040a310(s_D__work_RC_SHELL_Program_prog_Ke_00455dfc,0x85,local_8);
    if (*(int *)(&DAT_00455b40 + iVar1 * 8) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


