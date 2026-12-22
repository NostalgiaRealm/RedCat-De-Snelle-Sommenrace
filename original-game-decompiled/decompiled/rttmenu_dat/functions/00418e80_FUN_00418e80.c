
/* ==== FUN_00418e80 @ 00418e80 ==== 
 * signature: undefined4 __cdecl FUN_00418e80(int param_1)
 * body: 00418e80-004190eb
 */

uint __cdecl FUN_00418e80(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint3 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_88 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [16];
  uint local_74;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_70 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [16];
  uint local_5c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_58 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  uint local_44;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_40 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [16];
  uint local_2c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_28 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [16];
  uint local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449bcd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00419550(local_24,"BotFrame",local_28);
  local_8 = 0;
  pcVar7 = "image16p.jpg";
  pcVar6 = "image16f.jpg";
  pcVar5 = "image16.jpg";
  pcVar4 = "UfoButton";
  uVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_24);
  uVar2 = FUN_00432920(uVar1,pcVar4,pcVar5,pcVar6,pcVar7);
  local_14 = CONCAT31(local_14._1_3_,'\x01' - ((uVar2 & 0xff) != 0));
  local_8 = 0xffffffff;
  uVar2 = FUN_00408490(local_24);
  if ((local_14 & 0xff) == 0) {
    FUN_00419550(local_3c,"BotFrame",local_40);
    local_8 = 1;
    pcVar7 = "image18p.jpg";
    pcVar6 = "image18f.jpg";
    pcVar5 = "image18.jpg";
    pcVar4 = "PrintPageButton";
    uVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_3c);
    uVar2 = FUN_00432920(uVar1,pcVar4,pcVar5,pcVar6,pcVar7);
    local_2c = CONCAT31(local_2c._1_3_,'\x01' - ((uVar2 & 0xff) != 0));
    local_8 = 0xffffffff;
    uVar2 = FUN_00408490(local_3c);
    if ((local_2c & 0xff) == 0) {
      FUN_00419550(local_54,"BotFrame",local_58);
      local_8 = 2;
      pcVar7 = "image20p.jpg";
      pcVar6 = "image20f.jpg";
      pcVar5 = "image20.jpg";
      pcVar4 = "BookButton";
      uVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_54);
      uVar2 = FUN_00432920(uVar1,pcVar4,pcVar5,pcVar6,pcVar7);
      local_44 = CONCAT31(local_44._1_3_,'\x01' - ((uVar2 & 0xff) != 0));
      local_8 = 0xffffffff;
      uVar2 = FUN_00408490(local_54);
      if ((local_44 & 0xff) == 0) {
        FUN_00419550(local_6c,"BotFrame",local_70);
        local_8 = 3;
        pcVar7 = "image22p.jpg";
        pcVar6 = "image22f.jpg";
        pcVar5 = "image22.jpg";
        pcVar4 = "PageBackButton";
        uVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_6c);
        uVar2 = FUN_00432920(uVar1,pcVar4,pcVar5,pcVar6,pcVar7);
        local_5c = CONCAT31(local_5c._1_3_,'\x01' - ((uVar2 & 0xff) != 0));
        local_8 = 0xffffffff;
        uVar2 = FUN_00408490(local_6c);
        if ((local_5c & 0xff) == 0) {
          FUN_00419550(local_84,"BotFrame",local_88);
          local_8 = 4;
          pcVar7 = "image24p.jpg";
          pcVar6 = "image24f.jpg";
          pcVar5 = "image24.jpg";
          pcVar4 = "PageForwButton";
          uVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_84);
          uVar2 = FUN_00432920(uVar1,pcVar4,pcVar5,pcVar6,pcVar7);
          local_74 = CONCAT31(local_74._1_3_,'\x01' - ((uVar2 & 0xff) != 0));
          local_8 = 0xffffffff;
          uVar1 = FUN_00408490(local_84);
          uVar3 = (uint3)((uint)uVar1 >> 8);
          if ((local_74 & 0xff) == 0) {
            uVar2 = CONCAT31(uVar3,1);
          }
          else {
            uVar2 = (uint)uVar3 << 8;
          }
        }
        else {
          uVar2 = uVar2 & 0xffffff00;
        }
      }
      else {
        uVar2 = uVar2 & 0xffffff00;
      }
    }
    else {
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  ExceptionList = local_10;
  return uVar2;
}


