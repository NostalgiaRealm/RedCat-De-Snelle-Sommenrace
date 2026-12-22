
/* ==== FUN_00423265 @ 00423265 ==== 
 * signature: undefined __thiscall FUN_00423265(void * this, int param_1)
 * body: 00423265-004232d4
 */

void __thiscall FUN_00423265(void *this,int param_1)

{
  LPCSTR pCVar1;
  int iVar2;
  void *this_00;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  FUN_00423b10((byte *)s__s__d____Enter_SetNextChapters___00463798);
  pCVar1 = (LPCSTR)FUN_004084d0(param_1);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_004730c8;
  iVar2 = FUN_00419580((void *)(*(int *)((int)this + 1) + 0x5a),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_00473108);
  this_00 = (void *)FUN_0041ae70((void *)(iVar2 + 0x92),pbVar3);
  FUN_00439870(this_00,pCVar1);
  FUN_00423b10((byte *)s__s__d____Exit_SetNextChapters___004637f4);
  return;
}


