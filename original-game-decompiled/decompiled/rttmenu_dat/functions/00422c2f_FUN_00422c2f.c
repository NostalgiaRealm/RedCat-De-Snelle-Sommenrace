
/* ==== FUN_00422c2f @ 00422c2f ==== 
 * signature: undefined4 __fastcall FUN_00422c2f(int param_1)
 * body: 00422c2f-00422cbf
 */

undefined4 __fastcall FUN_00422c2f(int param_1)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [4];
  undefined1 local_4c [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_3c [4];
  undefined1 local_38 [16];
  undefined4 local_28 [6];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a3da;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 1) == 0) {
    ExceptionList = &local_10;
    FUN_00419550(local_38,s_Uninitialized_CEncyclopedia_004630c8,local_3c);
    local_8 = 0;
    FUN_00419550(local_4c,s_D__work_RC_SHELL_Program_prog_xx_004630e4,local_50);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00423540(local_28,local_4c,0x467,local_38);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,&DAT_0044efd8);
  }
  return *(undefined4 *)(param_1 + 1);
}


