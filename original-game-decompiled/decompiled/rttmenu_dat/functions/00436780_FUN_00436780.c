
/* ==== FUN_00436780 @ 00436780 ==== 
 * signature: undefined __fastcall FUN_00436780(void * param_1)
 * body: 00436780-00436978
 */

void __fastcall FUN_00436780(void *param_1)

{
  char cVar1;
  void *this;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_35;
  int *local_34;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [4];
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_24;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_20 [16];
  int *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044aa4b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00423b10((byte *)s_FX__s__d____Enter_ReloadObjects_004692b8);
  FUN_00436980((int)param_1);
  FUN_00423b10((byte *)s_FX__s__d____Creating_new_main_00469298);
  this = operator_new(0xb2);
  local_4 = 0;
  if (this == (void *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34 = FUN_00432ab0(this,param_1);
  }
  local_4 = 0xffffffff;
  FUN_00423b10((byte *)s_FX__s__d____Adding_main_to_frame_0046926c);
  local_30[0] = local_35;
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_00469264;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  uVar2 = FUN_004086e0(local_30,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_00469264;
    puVar7 = local_2c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(undefined1 *)((int)local_2c + uVar3) = 0;
    local_28 = uVar3;
  }
  local_20[0] = local_30[0];
  local_4 = 1;
  FUN_00408560(local_20,'\0');
  FUN_0041e260(local_20,local_30,0,0xffffffff);
  local_10 = local_34;
  local_4._0_1_ = 2;
  FUN_00437ab0((void *)((int)param_1 + 0x5a),
               *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                ((int)param_1 + 0x62),1,local_20);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00408560(local_20,'\x01');
  local_4 = 0xffffffff;
  if (local_2c != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_2c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0043eed0((char *)((int)local_2c + -1));
    }
    else {
      *(char *)((int)local_2c + -1) = cVar1 + -1;
    }
  }
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  FUN_00423b10((byte *)s_FX__s__d____ReloadObjects_for_do_0046923c);
  FUN_00433bc0((undefined1 *)local_34);
  FUN_00423b10((byte *)s_FX__s__d____Connecting_to_events_00469218);
  FUN_0043a650(local_34);
  FUN_00423b10((byte *)s_FX__s__d____Exit_ReloadObjects_004691f8);
  ExceptionList = local_c;
  return;
}


