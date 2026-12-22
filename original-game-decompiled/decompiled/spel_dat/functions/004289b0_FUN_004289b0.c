
/* ==== FUN_004289b0 @ 004289b0 ==== 
 * signature: undefined __stdcall FUN_004289b0(void)
 * body: 004289b0-00428bfb
 */

void FUN_004289b0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  byte *pbVar9;
  int iStack_ec;
  CHAR aCStack_e4 [32];
  byte abStack_c4 [196];
  
  FUN_00485460(s_GAME_INI_004b1628);
  iVar2 = FUN_004855d0(s_RACERS_004b163c,s_COUNT_004b1634);
  if (iVar2 != 3) {
    FUN_00483730((byte *)s__load_racer_info___s__d____Inval_004b1674);
  }
  iVar8 = 0;
  if (0 < iVar2) {
    puVar7 = &DAT_004a9260;
    do {
      FUN_00490062(aCStack_e4,&DAT_004b16ac);
      FUN_00485610(s_RACERS_004b16b0,aCStack_e4,(LPSTR)abStack_c4,199);
      iVar2 = -1;
      pbVar9 = abStack_c4;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      if (iVar2 == -2) {
        FUN_00483730((byte *)s__load_racer_info___s__d____No_va_004b16e8);
      }
      iVar2 = FUN_00485660(abStack_c4,(uint *)0x0);
      if (iVar2 != 3) {
        FUN_00483730((byte *)s__load_racer_info___s__d____Inval_004b1758);
      }
      uVar3 = FUN_004857c0(0);
      puVar7[-2] = uVar3;
      uVar3 = FUN_004857c0(1);
      *puVar7 = uVar3;
      uVar3 = FUN_004857c0(2);
      puVar7[-1] = uVar3;
      FUN_00490062(aCStack_e4,(byte *)s_DAM_d_004b179c);
      FUN_00485610(s_RACERS_004b17a4,aCStack_e4,(LPSTR)abStack_c4,199);
      iVar2 = -1;
      pbVar9 = abStack_c4;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      if (iVar2 == -2) {
        FUN_00483730((byte *)s__load_racer_info___s__d____No_va_004b17dc);
      }
      iVar2 = FUN_00485660(abStack_c4,(uint *)0x0);
      if (iVar2 != 8) {
        FUN_00483730((byte *)s__load_racer_info___s__d____Inval_004b184c);
      }
      iVar2 = 0;
      puVar5 = puVar7 + 0xc;
      do {
        uVar3 = FUN_004857c0(iVar2);
        *puVar5 = uVar3;
        iVar2 = iVar2 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar2 < 8);
      FUN_00490062(aCStack_e4,(byte *)s_VAL_d_004b1890);
      FUN_00485610(s_RACERS_004b1898,aCStack_e4,(LPSTR)abStack_c4,199);
      iVar2 = -1;
      pbVar9 = abStack_c4;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      if (iVar2 == -2) {
        FUN_00483730((byte *)s__load_racer_info___s__d____No_va_004b18d0);
      }
      iVar2 = FUN_00485660(abStack_c4,(uint *)0x0);
      if (iVar2 != 8) {
        FUN_00483730((byte *)s__load_racer_info___s__d____Inval_004b1940);
      }
      iVar2 = 0;
      pfVar6 = (float *)(puVar7 + 4);
      do {
        iVar4 = FUN_004857c0(iVar2);
        iVar2 = iVar2 + 1;
        *pfVar6 = (float)iVar4;
        pfVar6 = pfVar6 + 1;
      } while (iVar2 < 8);
      iVar8 = iVar8 + 1;
      puVar7 = (undefined4 *)((int)puVar7 + 0x72);
    } while (iVar8 < iStack_ec);
  }
  return;
}


