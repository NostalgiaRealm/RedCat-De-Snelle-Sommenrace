
/* ==== FUN_00421136 @ 00421136 ==== 
 * signature: uint __stdcall FUN_00421136(void * param_1)
 * body: 00421136-00421299
 */

uint FUN_00421136(void *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_6c [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_68 [4];
  undefined1 local_64 [16];
  undefined1 local_54 [16];
  CHAR local_44 [52];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a242;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar2 = FUN_004222cf();
  if (puVar2[0x13] == '\0') {
    puVar2 = FUN_004222cf();
    if (*(int *)(puVar2 + 0x20) != 0) {
      puVar2 = FUN_004222cf();
      if (*(int *)(puVar2 + 0x1c) != 0) {
        FUN_00439510(param_1,local_44,0x31);
        FUN_00419550(local_64,local_44,local_68);
        local_8 = 0;
        puVar2 = local_64;
        puVar4 = FUN_004222cf();
        (**(code **)(puVar4 + 0x1c))(puVar2);
        local_8 = 0xffffffff;
        FUN_00408490(local_64);
      }
      uVar5 = 0;
      puVar2 = FUN_004222cf();
      (**(code **)(puVar2 + 0x20))(uVar5);
      puVar2 = FUN_004222cf();
      if (puVar2[0x11] != '\0') {
        puVar2 = FUN_004222cf();
        if (*(int *)(puVar2 + 0x18) != 0) {
          FUN_00408460(local_54,local_6c);
          local_8 = 1;
          FUN_00423b10((byte *)s__s__d____Firing_OnQueryGameName_00461e8c);
          puVar2 = local_54;
          puVar4 = FUN_004222cf();
          cVar1 = (**(code **)(puVar4 + 0x18))(puVar2);
          if (cVar1 != '\0') {
            puVar2 = local_54;
            puVar4 = FUN_004222cf();
            FUN_00422ac1(puVar4,(int)puVar2);
          }
          FUN_00423b10((byte *)s__s__d____Done_firing_OnQueryGame_00461ee8);
          local_8 = 0xffffffff;
          FUN_00408490(local_54);
        }
      }
    }
    uVar3 = FUN_00423b10((byte *)s__s__d____OnPrevGameClick___00461f48);
  }
  else {
    puVar2 = FUN_004222cf();
    uVar3 = FUN_00422e97(puVar2);
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}


