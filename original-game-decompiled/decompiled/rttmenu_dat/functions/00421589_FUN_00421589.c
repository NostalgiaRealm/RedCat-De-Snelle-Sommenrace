
/* ==== FUN_00421589 @ 00421589 ==== 
 * signature: uint __stdcall FUN_00421589(void * param_1)
 * body: 00421589-00421731
 */

uint FUN_00421589(void *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *this;
  undefined4 uVar4;
  int iVar5;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_60 [4];
  undefined1 local_5c [16];
  int local_4c;
  uint local_48;
  CHAR local_44 [52];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a297;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00423b10((byte *)s__s__d____Getting_on_play_click_0046214c);
  puVar1 = FUN_004222cf();
  if (*(int *)(puVar1 + 0x1c) != 0) {
    FUN_00423b10((byte *)s__s__d____Getting_name_004621a4);
    FUN_00439510(param_1,local_44,0x31);
    FUN_00423b10((byte *)s__s__d____Playing_click_004621f4);
    FUN_00419550(local_5c,local_44,local_60);
    local_8 = 0;
    puVar1 = local_5c;
    puVar2 = FUN_004222cf();
    (**(code **)(puVar2 + 0x1c))(puVar1);
    local_8 = 0xffffffff;
    FUN_00408490(local_5c);
  }
  puVar1 = FUN_004222cf();
  if (puVar1[0x13] == '\0') {
    puVar1 = FUN_004222cf();
    if (puVar1[0x12] == '\0') {
      puVar1 = FUN_004222cf();
      iVar5 = *(int *)(puVar1 + 0xd);
      puVar1 = FUN_004222cf();
      uVar3 = *(uint *)(puVar1 + 9);
      this = FUN_0041f334();
      local_48 = FUN_0041f8f2(this,uVar3,iVar5);
      puVar1 = FUN_004222cf();
      if (local_48 != *(uint *)(puVar1 + 9)) {
        puVar1 = FUN_004222cf();
        *(uint *)(puVar1 + 9) = local_48;
        puVar1 = FUN_004222cf();
        FUN_004226be(puVar1);
      }
    }
    else {
      puVar1 = FUN_004222cf();
      iVar5 = *(int *)(puVar1 + 0x14);
      puVar1 = FUN_004222cf();
      uVar4 = *(undefined4 *)(puVar1 + 0xd);
      FUN_0041f334();
      local_4c = FUN_0041ff7d(uVar4,iVar5);
      puVar1 = FUN_004222cf();
      if (local_4c != *(int *)(puVar1 + 0x14)) {
        puVar1 = FUN_004222cf();
        *(int *)(puVar1 + 0x14) = local_4c;
        puVar1 = FUN_004222cf();
        FUN_00422f49(puVar1);
      }
    }
    uVar3 = FUN_00423b10((byte *)s__s__d____OnNextClick___0046229c);
  }
  else {
    FUN_00423b10((byte *)s__s__d____Reverting_help_system_00462244);
    puVar1 = FUN_004222cf();
    uVar3 = FUN_00422e97(puVar1);
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}


