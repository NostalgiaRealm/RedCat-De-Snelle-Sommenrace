
/* ==== FUN_0048a9d0 @ 0048a9d0 ==== 
 * signature: undefined4 __stdcall FUN_0048a9d0(undefined4 * param_1, char * param_2, byte * param_3)
 * body: 0048a9d0-0048ab9f
 */

undefined4 FUN_0048a9d0(undefined4 *param_1,char *param_2,byte *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  
  iVar3 = FUN_0048a8f0();
  if (iVar3 == -1) {
    return 0;
  }
  FUN_00483530((byte *)s__s___s_004c6fd4);
  uVar6 = 0xffffffff;
  iVar8 = iVar3 * 0xd8;
  do {
    pcVar5 = param_2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar5 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar5;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar5 = pcVar5 + -uVar6;
  pcVar11 = (char *)(DAT_00536154 + 0x10 + iVar8);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar6 = 0xffffffff;
  pbVar10 = param_3;
  do {
    pbVar12 = pbVar10;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pbVar12 = pbVar10 + 1;
    bVar2 = *pbVar10;
    pbVar10 = pbVar12;
  } while (bVar2 != 0);
  uVar6 = ~uVar6;
  pbVar10 = pbVar12 + -uVar6;
  pbVar12 = (byte *)(DAT_00536154 + 0x74 + iVar8);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    pbVar12 = pbVar12 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pbVar12 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    pbVar12 = pbVar12 + 1;
  }
  iVar4 = FUN_0049d050(param_3,&DAT_004c6fcc,(void *)0x4);
  if (iVar4 == 0) {
    FUN_00483530((byte *)s_3dfx_driver_found__d_004c6fb4);
    DAT_004c6bd4 = iVar3;
  }
  iVar4 = FUN_0049d050(param_3,s_DD3Dfx_004c6fac,(void *)0x6);
  if (iVar4 == 0) {
    FUN_00483530((byte *)s_dd3ddfx_driver_found__d_004c6f90);
    DAT_004c6bd4 = iVar3;
  }
  iVar4 = FUN_0049d050(param_3,&DAT_004c6f8c,(void *)0x3);
  if (iVar4 == 0) {
    FUN_00483530((byte *)s_Righteous_dd3ddfx_driver_found___004c6f68);
    DAT_004c6bd4 = iVar3;
  }
  iVar4 = FUN_0049d050(param_3,s_mnstr2_004c6f60,(void *)0x6);
  if (iVar4 == 0) {
    FUN_00483530((byte *)s_Monster_2_driver_found__d_004c6f44);
    DAT_004c6bd4 = iVar3;
  }
  iVar4 = FUN_0049d050(param_3,s_display_004c6f3c,(void *)0x6);
  if (iVar4 != 0) {
    iVar4 = __strcmpi((char *)param_3,&DAT_004c6f34);
    if (iVar4 == 0) {
      FUN_00483530((byte *)s_secondary_driver_found__d_004c6f18);
      DAT_004c6bd0 = iVar3;
    }
  }
  pcVar5 = _strrchr((char *)param_3,0x2e);
  if (pcVar5 != (char *)0x0) {
    iVar4 = __strcmpi((char *)param_3,&DAT_004c6f34);
    if (iVar4 == 0) {
      FUN_00483530((byte *)s_secondary_driver_found__d_004c6f18);
      DAT_004c6bd0 = iVar3;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)(iVar8 + DAT_00536154);
    *puVar9 = *param_1;
    puVar9[1] = param_1[1];
    puVar9[2] = param_1[2];
    puVar9[3] = param_1[3];
  }
  return 1;
}


