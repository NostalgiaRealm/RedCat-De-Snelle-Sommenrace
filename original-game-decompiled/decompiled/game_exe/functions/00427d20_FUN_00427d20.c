
/* ==== FUN_00427d20 @ 00427d20 ==== 
 * signature: undefined __stdcall FUN_00427d20(void)
 * body: 00427d20-00427f80
 */

void FUN_00427d20(void)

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
  
  FUN_00464330(s_GAME_INI_0048c220);
  iVar2 = FUN_004644a0(s_RACERS_0048c234,s_COUNT_0048c22c);
  if (iVar2 != 3) {
    FUN_004611f0(s__load_racer_info___s__d____Inval_0048c26c);
  }
  iVar9 = 0;
  if (0 < iVar2) {
    puVar8 = &DAT_00484b68;
    do {
      FUN_0046d850(local_e8,&DAT_0048c2a4);
      FUN_004644e0(s_RACERS_0048c2a8,local_e8,(LPSTR)local_c8,199);
      iVar5 = -1;
      pbVar10 = local_c8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if (iVar5 == -2) {
        FUN_004611f0(s__load_racer_info___s__d____No_va_0048c2e0);
      }
      iVar5 = FUN_00464530(local_c8,(uint *)0x0);
      if (iVar5 != 3) {
        FUN_004611f0(s__load_racer_info___s__d____Inval_0048c350);
      }
      uVar3 = FUN_00464690(0);
      puVar8[-2] = uVar3;
      uVar3 = FUN_00464690(1);
      *puVar8 = uVar3;
      uVar3 = FUN_00464690(2);
      puVar8[-1] = uVar3;
      FUN_0046d850(local_e8,s_DAM_d_0048c394);
      FUN_004644e0(s_RACERS_0048c39c,local_e8,(LPSTR)local_c8,199);
      iVar5 = -1;
      pbVar10 = local_c8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if (iVar5 == -2) {
        FUN_004611f0(s__load_racer_info___s__d____No_va_0048c3d4);
      }
      iVar5 = FUN_00464530(local_c8,(uint *)0x0);
      if (iVar5 != 8) {
        FUN_004611f0(s__load_racer_info___s__d____Inval_0048c444);
      }
      iVar5 = 0;
      puVar6 = puVar8 + 0xc;
      do {
        uVar3 = FUN_00464690(iVar5);
        *puVar6 = uVar3;
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar5 < 8);
      FUN_0046d850(local_e8,s_VAL_d_0048c488);
      FUN_004644e0(s_RACERS_0048c490,local_e8,(LPSTR)local_c8,199);
      iVar5 = -1;
      pbVar10 = local_c8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if (iVar5 == -2) {
        FUN_004611f0(s__load_racer_info___s__d____No_va_0048c4c8);
      }
      iVar5 = FUN_00464530(local_c8,(uint *)0x0);
      if (iVar5 != 8) {
        FUN_004611f0(s__load_racer_info___s__d____Inval_0048c538);
      }
      iVar5 = 0;
      pfVar7 = (float *)(puVar8 + 4);
      do {
        iVar4 = FUN_00464690(iVar5);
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


