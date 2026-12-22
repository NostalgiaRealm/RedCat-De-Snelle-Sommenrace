
/* ==== FUN_0046ee80 @ 0046ee80 ==== 
 * signature: undefined4 __cdecl FUN_0046ee80(char * param_1, char * param_2, char * param_3, char * param_4)
 * body: 0046ee80-0046f0a4
 */

undefined4 __cdecl FUN_0046ee80(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  size_t unaff_EDI;
  char *pcVar9;
  char *pcVar10;
  int local_190;
  CHAR local_188 [8];
  char local_180;
  undefined4 uStack_17f;
  byte local_100 [256];
  
  local_190 = 0;
  FUN_00485460(param_2);
  iVar2 = FUN_004855d0(s_objects_004c1ef0,s_count_004c1ef8);
  FUN_00483530((byte *)s_Anim_to_find___s_004c1edc);
  do {
    if (iVar2 <= local_190) {
      return 1;
    }
    FUN_00490062(local_188,&DAT_004c1ed8);
    FUN_00485610(s_objects_004c1ef0,local_188,(LPSTR)local_100,0x100);
    iVar3 = FUN_00485660(local_100,(uint *)&DAT_004c1ed4);
    if (iVar3 < 6) {
      FUN_00483730((byte *)s___s___d__Illegal_entry_in__s__d_f_004c1e8c);
    }
    FUN_00485810(4,&local_180,(char *)0x80,unaff_EDI);
    if (local_180 == ' ') {
      puVar7 = &uStack_17f;
      pcVar8 = &local_180;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pcVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        pcVar8 = pcVar8 + 4;
      }
      *(undefined2 *)pcVar8 = *(undefined2 *)puVar7;
      pcVar8[2] = *(char *)((int)puVar7 + 2);
    }
    FUN_00483530((byte *)s_Name___s_004c1e80);
    iVar3 = __strcmpi(&local_180,param_1);
    if (iVar3 == 0) {
      FUN_00485810(0,&local_180,(char *)0x80,unaff_EDI);
      uVar4 = 0xffffffff;
      pcVar8 = &local_180;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar3 = ~uVar4 - 1;
      if (iVar3 < 0) {
LAB_0046efd8:
        iVar3 = 0;
      }
      else {
        do {
          if ((&local_180)[iVar3] == '\\') {
            if (iVar3 < 0) goto LAB_0046efd8;
            iVar3 = iVar3 + 1;
            goto LAB_0046efdd;
          }
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        iVar3 = 0;
      }
LAB_0046efdd:
      pcVar8 = param_3;
      for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pcVar8 = pcVar8 + 4;
      }
      uVar4 = 0xffffffff;
      pcVar8 = &local_180 + iVar3;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar10 = s_Found_mesh___s_004c1e70;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = param_3;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00483530((byte *)s_Found_mesh___s_004c1e70);
      FUN_00485810(1,&local_180,(char *)0x80,(size_t)pcVar10);
      uVar4 = 0xffffffff;
      pcVar8 = &local_180;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar3 = ~uVar4 - 1;
      if (iVar3 < 0) {
LAB_0046f04a:
        iVar3 = 0;
      }
      else {
        do {
          if ((&local_180)[iVar3] == '\\') {
            if (iVar3 < 0) goto LAB_0046f04a;
            iVar3 = iVar3 + 1;
            goto LAB_0046f04f;
          }
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        iVar3 = 0;
      }
LAB_0046f04f:
      pcVar8 = param_4;
      for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pcVar8 = pcVar8 + 4;
      }
      uVar4 = 0xffffffff;
      pcVar8 = &local_180 + iVar3;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = param_4;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00483530((byte *)s_Found_texture___s_004c1e5c);
    }
    local_190 = local_190 + 1;
  } while( true );
}


