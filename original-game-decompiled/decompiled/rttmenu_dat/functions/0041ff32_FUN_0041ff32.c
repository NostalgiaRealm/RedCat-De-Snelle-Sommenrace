
/* ==== FUN_0041ff32 @ 0041ff32 ==== 
 * signature: undefined __stdcall FUN_0041ff32(undefined4 param_1, undefined4 param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 0041ff32-0041ff7c
 */

void FUN_0041ff32(undefined4 param_1,undefined4 param_2,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  byte *pbVar1;
  char local_104 [256];
  
  pbVar1 = (byte *)FUN_004084d0(0x473030);
  FUN_0043fed5(local_104,0xff,pbVar1);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(param_3,local_104)
  ;
  return;
}


