
/* ==== FUN_0041e490 @ 0041e490 ==== 
 * signature: undefined __fastcall FUN_0041e490(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1)
 * body: 0041e490-0041e4f6
 */

void __fastcall
FUN_0041e490(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    pcVar1 = (char *)FUN_00408820(*(int *)(param_1 + 4));
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)FUN_00408820(*(int *)(param_1 + 4));
      if (*pcVar1 != -1) {
        pcVar1 = *(char **)(param_1 + 4);
        FUN_00408560(param_1,'\x01');
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::assign(param_1,pcVar1)
        ;
      }
    }
  }
  return;
}


