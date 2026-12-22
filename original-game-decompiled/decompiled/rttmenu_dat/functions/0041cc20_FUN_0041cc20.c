
/* ==== FUN_0041cc20 @ 0041cc20 ==== 
 * signature: bool __cdecl FUN_0041cc20(int param_1)
 * body: 0041cc20-0041cdb9
 */

bool __cdecl FUN_0041cc20(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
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
  pcStack_c = FUN_00449f4b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar2 = FUN_00419bff();
  cVar1 = FUN_0041a1eb((int)puVar2);
  if (cVar1 == '\0') {
    FUN_00419550(local_24,"TopFrame",local_28);
    local_8 = 0;
    pcVar8 = "image26p.jpg";
    pcVar7 = "image26f.jpg";
    pcVar6 = "image26.jpg";
    pcVar5 = "SubBackButton";
    uVar3 = FUN_00419580((void *)(param_1 + 0x5a),local_24);
    uVar4 = FUN_00432920(uVar3,pcVar5,pcVar6,pcVar7,pcVar8);
    local_14 = CONCAT31(local_14._1_3_,'\x01' - ((uVar4 & 0xff) != 0));
    local_8 = 0xffffffff;
    FUN_00408490(local_24);
    if ((local_14 & 0xff) != 0) {
      ExceptionList = local_10;
      return false;
    }
    FUN_00419550(local_3c,"TopFrame",local_40);
    local_8 = 1;
    pcVar8 = "image28p.jpg";
    pcVar7 = "image28f.jpg";
    pcVar6 = "image28.jpg";
    pcVar5 = "SubForwButton";
    uVar3 = FUN_00419580((void *)(param_1 + 0x5a),local_3c);
    uVar4 = FUN_00432920(uVar3,pcVar5,pcVar6,pcVar7,pcVar8);
    local_2c = CONCAT31(local_2c._1_3_,'\x01' - ((uVar4 & 0xff) != 0));
    local_8 = 0xffffffff;
    FUN_00408490(local_3c);
    if ((local_2c & 0xff) != 0) {
      ExceptionList = local_10;
      return false;
    }
  }
  FUN_00419550(local_54,"TopFrame",local_58);
  local_8 = 2;
  pcVar8 = "image30p.jpg";
  pcVar7 = "image30f.jpg";
  pcVar6 = "image30.jpg";
  pcVar5 = "HelpButton";
  uVar3 = FUN_00419580((void *)(param_1 + 0x5a),local_54);
  uVar4 = FUN_00432920(uVar3,pcVar5,pcVar6,pcVar7,pcVar8);
  local_44 = CONCAT31(local_44._1_3_,'\x01' - ((uVar4 & 0xff) != 0));
  local_8 = 0xffffffff;
  FUN_00408490(local_54);
  ExceptionList = local_10;
  return (local_44 & 0xff) == 0;
}


