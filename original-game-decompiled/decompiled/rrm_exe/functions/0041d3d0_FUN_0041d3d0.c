
/* ==== FUN_0041d3d0 @ 0041d3d0 ==== 
 * signature: undefined __fastcall FUN_0041d3d0(int param_1)
 * body: 0041d3d0-0041d5cd
 */

/* WARNING: Removing unreachable block (ram,0x0041d3fe) */
/* WARNING: Removing unreachable block (ram,0x0041d417) */

void __fastcall FUN_0041d3d0(int param_1)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  void *this;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  char local_40 [52];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459b28;
  pvVar3 = *(void **)(param_1 + 0x50);
  pvVar2 = *(void **)(param_1 + 0x4c);
  local_c = ExceptionList;
  ExceptionList = &local_c;
  for (this = pvVar2; this != pvVar3; this = (void *)((int)this + 0x10)) {
    FUN_00401cf0(this,'\x01');
  }
  local_58 = 1;
  *(void **)(param_1 + 0x50) = pvVar2;
  do {
    FUN_0044e295(local_40,0x31,(byte *)s__s_d_s_00466fa0);
    FUN_004262e6((byte *)s__s__d_____s_00466f90);
    uVar4 = FUN_00425ae0(local_40,&local_54);
    if ((char)uVar4 == '\0') {
      FUN_004262e6((byte *)s__s__d____Done_iterating_all_chap_00466f3c);
      break;
    }
    FUN_004262e6((byte *)s__s__d____chapter__s_exists_00466f74);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    uVar5 = 0xffffffff;
    pcVar8 = (char *)&DAT_00476070;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    local_4c = (undefined4 *)0x0;
    local_48 = 0;
    local_44 = 0;
    uVar4 = FUN_00401de0(local_50,uVar5,'\x01');
    if ((char)uVar4 != '\0') {
      puVar7 = &DAT_00476070;
      puVar9 = local_4c;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      FUN_00402700(local_50,uVar5);
    }
    local_4 = 0;
    FUN_0041f7a0((void *)(param_1 + 0x48),*(undefined1 **)(param_1 + 0x50),1,local_50);
    local_4 = 0xffffffff;
    if (local_4c != (undefined4 *)0x0) {
      cVar1 = *(char *)((int)local_4c + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((char *)((int)local_4c + -1));
      }
      else {
        *(char *)((int)local_4c + -1) = cVar1 + -1;
      }
    }
    local_4c = (undefined4 *)0x0;
    local_58 = local_58 + 1;
    local_48 = 0;
    local_44 = 0;
  } while (local_58 < 99);
  FUN_004262e6((byte *)s__s__d____There_are__d_chapters_00466f1c);
  ExceptionList = local_c;
  return;
}


