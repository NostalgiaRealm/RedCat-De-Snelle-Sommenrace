
/* ==== FUN_00468170 @ 00468170 ==== 
 * signature: undefined4 __stdcall FUN_00468170(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00468170-00468341
 */

undefined4 FUN_00468170(undefined4 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  
  iVar2 = FUN_00468090();
  if (iVar2 == -1) {
    return 0;
  }
  FUN_00461040(s__s___s_0049bc38);
  uVar5 = 0xffffffff;
  iVar8 = iVar2 * 0xd8;
  do {
    pcVar4 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar4 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar4;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar4 = pcVar4 + -uVar5;
  pcVar9 = (char *)(DAT_0050b0c8 + 0x10 + iVar8);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar4 = param_3;
  do {
    pcVar9 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar4 = pcVar9 + -uVar5;
  pcVar9 = (char *)(DAT_0050b0c8 + 0x74 + iVar8);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar9 = pcVar9 + 1;
  }
  iVar3 = __strnicmp(param_3,&DAT_0049bc30,4);
  if (iVar3 == 0) {
    FUN_00461040(s_3dfx_driver_found__d_0049bc18);
    DAT_0049b820 = iVar2;
  }
  iVar3 = __strnicmp(param_3,s_DD3Dfx_0049bc10,6);
  if (iVar3 == 0) {
    FUN_00461040(s_dd3ddfx_driver_found__d_0049bbf4);
    DAT_0049b820 = iVar2;
  }
  iVar3 = __strnicmp(param_3,&DAT_0049bbf0,3);
  if (iVar3 == 0) {
    FUN_00461040(s_Righteous_dd3ddfx_driver_found___0049bbcc);
    DAT_0049b820 = iVar2;
  }
  iVar3 = __strnicmp(param_3,s_mnstr2_0049bbc4,6);
  if (iVar3 == 0) {
    FUN_00461040(s_Monster_2_driver_found__d_0049bba8);
    DAT_0049b820 = iVar2;
  }
  iVar3 = __strnicmp(param_3,s_display_0049bba0,6);
  if (iVar3 != 0) {
    iVar3 = __strcmpi(param_3,&DAT_0049bb98);
    if (iVar3 == 0) {
      FUN_00461040(s_secondary_driver_found__d_0049bb7c);
      DAT_0049b81c = iVar2;
    }
  }
  pcVar4 = _strrchr(param_3,0x2e);
  if (pcVar4 != (char *)0x0) {
    iVar3 = __strcmpi(param_3,&DAT_0049bb98);
    if (iVar3 == 0) {
      FUN_00461040(s_secondary_driver_found__d_0049bb7c);
      DAT_0049b81c = iVar2;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)(DAT_0050b0c8 + iVar8);
    *puVar7 = *param_1;
    puVar7[1] = param_1[1];
    puVar7[2] = param_1[2];
    puVar7[3] = param_1[3];
  }
  return 1;
}


