
/* ==== FUN_004429e0 @ 004429e0 ==== 
 * signature: undefined __fastcall FUN_004429e0(void * param_1)
 * body: 004429e0-00442bd8
 */

void __fastcall FUN_004429e0(void *param_1)

{
  char cVar1;
  void *this;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 local_35;
  int *local_34;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  int *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a18b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_FX__s__d____Enter_ReloadObjects_00473938);
  FUN_00442be0((int)param_1);
  FUN_004262e6((byte *)s_FX__s__d____Creating_new_main_00473918);
  this = operator_new(0xb2);
  local_4 = 0;
  if (this == (void *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34 = FUN_00446ff0(this,param_1);
  }
  local_4 = 0xffffffff;
  FUN_004262e6((byte *)s_FX__s__d____Adding_main_to_frame_004738ec);
  local_30[0] = local_35;
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_00463e44;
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
  uVar2 = FUN_00401de0(local_30,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_00463e44;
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
  FUN_00401cf0(local_20,'\0');
  FUN_00402500(local_20,local_30,0,0xffffffff);
  local_10 = local_34;
  local_4._0_1_ = 2;
  FUN_00444020((void *)((int)param_1 + 0x5a),*(undefined1 **)((int)param_1 + 0x62),1,local_20);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00401cf0(local_20,'\x01');
  local_4 = 0xffffffff;
  if (local_2c != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_2c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((char *)((int)local_2c + -1));
    }
    else {
      *(char *)((int)local_2c + -1) = cVar1 + -1;
    }
  }
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  FUN_004262e6((byte *)s_FX__s__d____ReloadObjects_for_do_004738c4);
  FUN_00448100((undefined1 *)local_34);
  FUN_004262e6((byte *)s_FX__s__d____Connecting_to_events_004738a0);
  FUN_0044b740(local_34);
  FUN_004262e6((byte *)s_FX__s__d____Exit_ReloadObjects_00473880);
  ExceptionList = local_c;
  return;
}


