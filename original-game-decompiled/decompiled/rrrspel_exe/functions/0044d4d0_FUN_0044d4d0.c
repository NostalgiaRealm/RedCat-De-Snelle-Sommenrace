
/* ==== FUN_0044d4d0 @ 0044d4d0 ==== 
 * signature: undefined4 __cdecl FUN_0044d4d0(char * param_1, char * param_2, char * param_3, char * param_4)
 * body: 0044d4d0-0044d6fe
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_0044d4d0(char *param_1,char *param_2,char *param_3,char *param_4)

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
  FUN_00468cc0(param_2);
  iVar2 = FUN_00468e30(s_objects_0049c4a4,s_count_0049c4ac);
  FUN_004659d0(s_Anim_to_find___s_0049c490);
  do {
    if (iVar2 <= local_190) {
      return 1;
    }
    FUN_004721c0(local_188,&DAT_0049c48c);
    FUN_00468e70(s_objects_0049c4a4,local_188,(LPSTR)local_100,0x100);
    iVar3 = FUN_00468ec0(local_100,(uint *)&DAT_0049c488);
    if (iVar3 < 6) {
      FUN_00465b80(s___s___d__Illegal_entry_in__s__d_f_0049c438);
    }
    FUN_00469070(4,local_180,0x80);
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
    FUN_004659d0(s_Name___s_0049c42c);
    iVar3 = __strcmpi(local_180,param_1);
    if (iVar3 == 0) {
      FUN_00469070(0,local_180,0x80);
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
      FUN_004659d0(s_Found_mesh___s_0049c41c);
      FUN_00469070(1,local_180,0x80);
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
      FUN_004659d0(s_Found_texture___s_0049c408);
    }
    local_190 = local_190 + 1;
  } while( true );
}


