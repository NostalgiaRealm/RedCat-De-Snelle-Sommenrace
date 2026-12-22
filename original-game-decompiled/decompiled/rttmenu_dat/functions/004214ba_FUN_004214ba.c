
/* ==== FUN_004214ba @ 004214ba ==== 
 * signature: uint __stdcall FUN_004214ba(void * param_1)
 * body: 004214ba-00421588
 */

uint FUN_004214ba(void *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_58 [4];
  undefined1 local_54 [16];
  CHAR local_44 [52];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a284;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = FUN_004222cf();
  if (*(int *)(puVar1 + 0x1c) != 0) {
    FUN_00439510(param_1,local_44,0x31);
    FUN_00419550(local_54,local_44,local_58);
    local_8 = 0;
    puVar1 = local_54;
    puVar2 = FUN_004222cf();
    (**(code **)(puVar2 + 0x1c))(puVar1);
    local_8 = 0xffffffff;
    FUN_00408490(local_54);
  }
  puVar1 = FUN_004222cf();
  if (puVar1[0x13] == '\0') {
    puVar1 = FUN_004222cf();
    if (*(int *)(puVar1 + 0x24) != 0) {
      puVar1 = FUN_004222cf();
      (**(code **)(puVar1 + 0x24))();
      puVar1 = FUN_004222cf();
      FUN_004229a3((int)puVar1);
    }
    uVar3 = FUN_00423b10((byte *)s__s__d____OnUFOClick___004620fc);
  }
  else {
    puVar1 = FUN_004222cf();
    uVar3 = FUN_00422e97(puVar1);
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}


