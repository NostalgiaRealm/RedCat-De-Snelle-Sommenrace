
/* ==== FUN_00448ea0 @ 00448ea0 ==== 
 * signature: undefined4 __cdecl FUN_00448ea0(char * param_1, char * param_2, char * param_3, char * param_4)
 * body: 00448ea0-004490ce
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_00448ea0(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int local_190;
  CHAR local_188 [7];
  char cStack_181;
  undefined1 local_180 [2];
  undefined1 auStack_17e [126];
  byte local_100 [256];
  
  local_190 = 0;
  FUN_00464330(param_2);
  iVar2 = FUN_004644a0(s_objects_00494e8c,s_count_00494e94);
  FUN_00461040(s_Anim_to_find___s_00494e78);
  do {
    if (iVar2 <= local_190) {
      return 1;
    }
    FUN_0046d850(local_188,&DAT_00494e74);
    FUN_004644e0(s_objects_00494e8c,local_188,(LPSTR)local_100,0x100);
    iVar3 = FUN_00464530(local_100,(uint *)&DAT_00494e70);
    if (iVar3 < 6) {
      FUN_004611f0(s___s___d__Illegal_entry_in__s__d_f_00494e20);
    }
    FUN_004646e0(4,local_180,0x80);
    if (local_180[0] == ' ') {
      puVar6 = (undefined4 *)((int)local_180 + 1);
      puVar8 = (undefined4 *)local_180;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
      *(undefined1 *)((int)puVar8 + 2) = *(undefined1 *)((int)puVar6 + 2);
    }
    FUN_00461040(s_Name___s_00494e14);
    iVar3 = __strcmpi(local_180,param_1);
    if (iVar3 == 0) {
      FUN_004646e0(0,local_180,0x80);
      uVar4 = 0xffffffff;
      pcVar7 = local_180;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      do {
        uVar5 = uVar4;
        uVar4 = uVar5 - 1;
        if ((int)uVar4 < 0) break;
      } while ((&cStack_181)[uVar5] != '\\');
      if ((int)uVar4 < 0) {
        uVar5 = 0;
      }
      pcVar7 = param_3;
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        pcVar7 = pcVar7 + 4;
      }
      uVar4 = 0xffffffff;
      pcVar7 = local_180 + uVar5;
      do {
        pcVar9 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar9 + -uVar4;
      pcVar9 = param_3;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00461040(s_Found_mesh___s_00494e04);
      FUN_004646e0(1,local_180,0x80);
      uVar4 = 0xffffffff;
      pcVar7 = local_180;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      do {
        uVar5 = uVar4;
        uVar4 = uVar5 - 1;
        if ((int)uVar4 < 0) break;
      } while ((&cStack_181)[uVar5] != '\\');
      if ((int)uVar4 < 0) {
        uVar5 = 0;
      }
      pcVar7 = param_4;
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        pcVar7 = pcVar7 + 4;
      }
      uVar4 = 0xffffffff;
      pcVar7 = local_180 + uVar5;
      do {
        pcVar9 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar9 + -uVar4;
      pcVar9 = param_4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00461040(s_Found_texture___s_00494df0);
    }
    local_190 = local_190 + 1;
  } while( true );
}


