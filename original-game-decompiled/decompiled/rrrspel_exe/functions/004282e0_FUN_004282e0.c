
/* ==== FUN_004282e0 @ 004282e0 ==== 
 * signature: undefined __stdcall FUN_004282e0(void)
 * body: 004282e0-00428540
 */

void FUN_004282e0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  byte *pbVar10;
  CHAR local_e8 [32];
  byte local_c8 [200];
  
  FUN_00468cc0(s_GAME_INI_004932f4);
  iVar2 = FUN_00468e30(s_RACERS_00493308,s_COUNT_00493300);
  if (iVar2 != 3) {
    FUN_00465b80(s__load_racer_info___s__d____Inval_00493340);
  }
  iVar9 = 0;
  if (0 < iVar2) {
    puVar8 = &DAT_0048bc38;
    do {
      FUN_004721c0(local_e8,&DAT_00493378);
      FUN_00468e70(s_RACERS_0049337c,local_e8,(LPSTR)local_c8,199);
      iVar5 = -1;
      pbVar10 = local_c8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if (iVar5 == -2) {
        FUN_00465b80(s__load_racer_info___s__d____No_va_004933b4);
      }
      iVar5 = FUN_00468ec0(local_c8,(uint *)0x0);
      if (iVar5 != 3) {
        FUN_00465b80(s__load_racer_info___s__d____Inval_00493424);
      }
      uVar3 = FUN_00469020(0);
      puVar8[-2] = uVar3;
      uVar3 = FUN_00469020(1);
      *puVar8 = uVar3;
      uVar3 = FUN_00469020(2);
      puVar8[-1] = uVar3;
      FUN_004721c0(local_e8,s_DAM_d_00493468);
      FUN_00468e70(s_RACERS_00493470,local_e8,(LPSTR)local_c8,199);
      iVar5 = -1;
      pbVar10 = local_c8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if (iVar5 == -2) {
        FUN_00465b80(s__load_racer_info___s__d____No_va_004934a8);
      }
      iVar5 = FUN_00468ec0(local_c8,(uint *)0x0);
      if (iVar5 != 8) {
        FUN_00465b80(s__load_racer_info___s__d____Inval_00493518);
      }
      iVar5 = 0;
      puVar6 = puVar8 + 0xc;
      do {
        uVar3 = FUN_00469020(iVar5);
        *puVar6 = uVar3;
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar5 < 8);
      FUN_004721c0(local_e8,s_VAL_d_0049355c);
      FUN_00468e70(s_RACERS_00493564,local_e8,(LPSTR)local_c8,199);
      iVar5 = -1;
      pbVar10 = local_c8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if (iVar5 == -2) {
        FUN_00465b80(s__load_racer_info___s__d____No_va_0049359c);
      }
      iVar5 = FUN_00468ec0(local_c8,(uint *)0x0);
      if (iVar5 != 8) {
        FUN_00465b80(s__load_racer_info___s__d____Inval_0049360c);
      }
      iVar5 = 0;
      pfVar7 = (float *)(puVar8 + 4);
      do {
        iVar4 = FUN_00469020(iVar5);
        iVar5 = iVar5 + 1;
        *pfVar7 = (float)iVar4;
        pfVar7 = pfVar7 + 1;
      } while (iVar5 < 8);
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 0x16;
    } while (iVar9 < iVar2);
  }
  return;
}


