
/* ==== FUN_0041d6a0 @ 0041d6a0 ==== 
 * signature: undefined __fastcall FUN_0041d6a0(void * param_1)
 * body: 0041d6a0-0041d875
 */

void __fastcall FUN_0041d6a0(void *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  int *local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = FUN_0041db30(0x200);
  bVar1 = FUN_0041d680((int)param_1);
  if (bVar1) {
    *(undefined4 *)((int)param_1 + 0x28) = 2;
    local_c = *(uint *)((int)param_1 + 0x28) >> 1;
    FUN_0041da60((int)param_1);
    FUN_0041db10((undefined4 *)(*(int *)((int)param_1 + 0x24) + local_c * 4),local_8);
    puVar2 = FUN_0041db90(local_24,local_8 + 0x800,
                          (int *)(*(int *)((int)param_1 + 0x24) + local_c * 4));
    *(undefined4 *)((int)param_1 + 4) = *puVar2;
    *(undefined4 *)((int)param_1 + 8) = puVar2[1];
    *(undefined4 *)((int)param_1 + 0xc) = puVar2[2];
    *(undefined4 *)((int)param_1 + 0x10) = puVar2[3];
    *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_1 + 4);
    *(undefined4 *)((int)param_1 + 0x18) = *(undefined4 *)((int)param_1 + 8);
    *(undefined4 *)((int)param_1 + 0x1c) = *(undefined4 *)((int)param_1 + 0xc);
    *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)param_1 + 0x10);
  }
  else if (*(uint *)((int)param_1 + 0x20) <
           (uint)(*(int *)((int)param_1 + 0x24) + -4 + *(int *)((int)param_1 + 0x28) * 4)) {
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + 4;
    FUN_0041db10(*(undefined4 **)((int)param_1 + 0x20),local_8);
    puVar2 = FUN_0041db90(local_34,local_8,*(int **)((int)param_1 + 0x20));
    *(undefined4 *)((int)param_1 + 0x14) = *puVar2;
    *(undefined4 *)((int)param_1 + 0x18) = puVar2[1];
    *(undefined4 *)((int)param_1 + 0x1c) = puVar2[2];
    *(undefined4 *)((int)param_1 + 0x20) = puVar2[3];
  }
  else {
    local_10 = (*(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x10) >> 2) + 1;
    local_14 = (int *)FUN_0041da90(param_1,local_10 * 2);
    FUN_0041db10(local_14 + local_10,local_8);
    puVar2 = FUN_0041db90(local_44,*(int *)((int)param_1 + 0xc),local_14);
    *(undefined4 *)((int)param_1 + 4) = *puVar2;
    *(undefined4 *)((int)param_1 + 8) = puVar2[1];
    *(undefined4 *)((int)param_1 + 0xc) = puVar2[2];
    *(undefined4 *)((int)param_1 + 0x10) = puVar2[3];
    puVar2 = FUN_0041db90(local_54,local_8,local_14 + local_10);
    *(undefined4 *)((int)param_1 + 0x14) = *puVar2;
    *(undefined4 *)((int)param_1 + 0x18) = puVar2[1];
    *(undefined4 *)((int)param_1 + 0x1c) = puVar2[2];
    *(undefined4 *)((int)param_1 + 0x20) = puVar2[3];
  }
  return;
}


