
/* ==== FUN_00445270 @ 00445270 ==== 
 * signature: undefined __fastcall FUN_00445270(void * param_1)
 * body: 00445270-004454a5
 */

/* WARNING: Removing unreachable block (ram,0x004452b7) */

void __fastcall FUN_00445270(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  void *local_4;
  
  local_4 = param_1;
  FUN_00483530((byte *)s_GO_ANIMOBJECTS_004b8d14);
  FUN_00483530((byte *)s__s__d____Game_etappe_id_before_a_004b8d54);
  puVar4 = *(undefined4 **)((int)param_1 + 0x14);
  local_14 = 0;
  local_8 = *(int *)((int)param_1 + 0x18);
  puVar5 = *(undefined4 **)((int)param_1 + 0x14);
  *(undefined4 **)((int)param_1 + 0x18) = puVar4;
  if ((uint)(*(int *)((int)param_1 + 0x1c) - (int)puVar4 >> 2) < 1000) {
    if ((puVar5 == (undefined4 *)0x0) || (uVar3 = (int)puVar4 - (int)puVar5 >> 2, uVar3 < 0x3e9)) {
      uVar3 = 1000;
    }
    if (puVar5 == (undefined4 *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (int)puVar4 - (int)puVar5 >> 2;
    }
    local_8 = local_8 + uVar3;
    iVar1 = local_8;
    if (local_8 < 0) {
      iVar1 = 0;
    }
    puVar2 = operator_new(iVar1 << 2);
    local_c = puVar2;
    for (puVar4 = *(undefined4 **)((int)param_1 + 0x14); puVar4 != puVar5; puVar4 = puVar4 + 1) {
      FUN_0040cde0(puVar2,puVar4);
      puVar2 = puVar2 + 1;
    }
    local_10 = 1000;
    puVar4 = puVar2;
    do {
      FUN_0040cde0(puVar4,&local_14);
      puVar4 = puVar4 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    puVar4 = *(undefined4 **)((int)param_1 + 0x18);
    puVar2 = puVar2 + 1000;
    local_10 = 0;
    for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
      FUN_0040cde0(puVar2,puVar5);
      puVar2 = puVar2 + 1;
    }
    FUN_0040cd70();
    FUN_0048f970(*(LPVOID *)((int)param_1 + 0x14));
    puVar4 = local_c;
    *(undefined4 **)((int)param_1 + 0x1c) = local_c + local_8;
    iVar1 = FUN_0045a5a0((int)param_1 + 0x10);
    *(undefined4 **)((int)param_1 + 0x18) = puVar4 + iVar1 + 1000;
    *(undefined4 **)((int)param_1 + 0x14) = puVar4;
    param_1 = local_4;
  }
  else {
    if ((uint)((int)puVar4 - (int)puVar5 >> 2) < 1000) {
      FUN_0040cd80(puVar5,puVar4,puVar5 + 1000);
      FUN_0040cdb0(*(undefined4 **)((int)param_1 + 0x18),
                   1000 - ((int)*(undefined4 **)((int)param_1 + 0x18) - (int)puVar5 >> 2),&local_14)
      ;
      puVar4 = *(undefined4 **)((int)param_1 + 0x18);
      for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
        *puVar5 = local_14;
      }
    }
    else {
      FUN_0040cd80(puVar4 + -1000,puVar4,puVar4);
      puVar2 = *(undefined4 **)((int)param_1 + 0x18);
      for (puVar4 = puVar2 + -1000; puVar5 != puVar4; puVar4 = puVar4 + -1) {
        puVar2 = puVar2 + -1;
        *puVar2 = puVar4[-1];
      }
      puVar4 = puVar5 + 1000;
      for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
        *puVar5 = local_14;
      }
    }
    *(int *)((int)param_1 + 0x18) = *(int *)((int)param_1 + 0x18) + 4000;
  }
  FUN_00483530((byte *)s__s__d____Game_etappe_id_after_as_004b8db8);
  FUN_004454b0(param_1);
  FUN_00483530((byte *)s_END_ANIMOBJECTS_004b8dec);
  return;
}


