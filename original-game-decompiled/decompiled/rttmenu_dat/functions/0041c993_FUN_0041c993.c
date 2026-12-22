
/* ==== FUN_0041c993 @ 0041c993 ==== 
 * signature: undefined4 __cdecl FUN_0041c993(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1)
 * body: 0041c993-0041c9dd
 */

undefined4 __cdecl
FUN_0041c993(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  pcVar1 = (char *)FUN_00407350((&DAT_0046f920)[DAT_00472088 * 0x44]);
  FUN_00423b10((byte *)s__s__d____New_game_title___s__004604ac);
  pbVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                     (param_1,pcVar1);
  return CONCAT31((int3)((uint)pbVar2 >> 8),1);
}


