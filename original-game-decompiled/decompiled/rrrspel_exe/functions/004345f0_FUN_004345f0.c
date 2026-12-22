
/* ==== FUN_004345f0 @ 004345f0 ==== 
 * signature: undefined __stdcall FUN_004345f0(void)
 * body: 004345f0-004346d4
 */

void FUN_004345f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  iVar1 = DAT_004e5df8;
  iVar5 = DAT_004dd33c;
  iVar3 = DAT_004dcf6c;
  bVar7 = DAT_00497ea4 != DAT_004dd33c;
  DAT_00497ea4 = DAT_004dd33c;
  if (bVar7) {
    if (DAT_004e5dfc != DAT_004dcf6c) {
      if (0 < DAT_004e5df8) {
        puVar2 = &DAT_004e2030;
        iVar4 = DAT_004e5df8;
        do {
          *puVar2 = 0;
          puVar2 = puVar2 + 0xd0;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      DAT_004e5dfc = iVar3;
    }
    iVar4 = 0;
    if (0 < iVar1) {
      piVar6 = &DAT_004e1d04;
      do {
        if ((((piVar6[-3] != 0) && (piVar6[-3] == iVar5)) &&
            ((*piVar6 == iVar3 + 1 || (*piVar6 == 0)))) && (piVar6[0xcb] == 0)) {
          iVar3 = piVar6[-1];
          if ((iVar3 < 0) || (0xc < iVar3)) {
            FUN_00465b80(s__s___d__Incorrect_path_type___d_00498334);
          }
          if ((*(code **)(&DAT_00497da4 + iVar3 * 0x14) != (code *)0x0) &&
             (iVar3 = (**(code **)(&DAT_00497da4 + iVar3 * 0x14))(iVar4), iVar3 != 0)) {
            piVar6[0xcb] = piVar6[0xcb] + 1;
          }
        }
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 0xd0;
        iVar3 = DAT_004dcf6c;
        iVar5 = DAT_004dd33c;
      } while (iVar4 < DAT_004e5df8);
    }
  }
  return;
}


