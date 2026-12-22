
/* ==== FUN_00419580 @ 00419580 ==== 
 * signature: undefined4 __thiscall FUN_00419580(void * this, basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * param_1)
 * body: 00419580-004195e6
 */

undefined4 __thiscall
FUN_00419580(void *this,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar2;
  undefined1 local_c [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *local_8;
  
  local_8 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
            FUN_004199e0((int)this);
  while( true ) {
    pbVar2 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
             FUN_004201c0((int)this);
    if (local_8 == pbVar2) {
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_c,&DAT_0044e340);
    }
    bVar1 = FUN_00419a00(local_8,param_1);
    if (bVar1) break;
    local_8 = local_8 + 0x14;
  }
  return *(undefined4 *)(local_8 + 0x10);
}


