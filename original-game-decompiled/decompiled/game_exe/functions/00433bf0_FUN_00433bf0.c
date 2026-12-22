
/* ==== FUN_00433bf0 @ 00433bf0 ==== 
 * signature: undefined __stdcall FUN_00433bf0(void)
 * body: 00433bf0-00433cd4
 */

void FUN_00433bf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  iVar1 = DAT_004de4c0;
  iVar5 = DAT_004d5c04;
  iVar3 = DAT_004d5834;
  bVar7 = DAT_00490dbc != DAT_004d5c04;
  DAT_00490dbc = DAT_004d5c04;
  if (bVar7) {
    if (DAT_004de4c4 != DAT_004d5834) {
      if (0 < DAT_004de4c0) {
        puVar2 = &DAT_004da6f8;
        iVar4 = DAT_004de4c0;
        do {
          *puVar2 = 0;
          puVar2 = puVar2 + 0xd0;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      DAT_004de4c4 = iVar3;
    }
    iVar4 = 0;
    if (0 < iVar1) {
      piVar6 = &DAT_004da3cc;
      do {
        if ((((piVar6[-3] != 0) && (piVar6[-3] == iVar5)) &&
            ((*piVar6 == iVar3 + 1 || (*piVar6 == 0)))) && (piVar6[0xcb] == 0)) {
          iVar3 = piVar6[-1];
          if ((iVar3 < 0) || (0xc < iVar3)) {
            FUN_004611f0(s__s___d__Incorrect_path_type___d_0049124c);
          }
          if ((*(code **)(&DAT_00490cbc + iVar3 * 0x14) != (code *)0x0) &&
             (iVar3 = (**(code **)(&DAT_00490cbc + iVar3 * 0x14))(iVar4), iVar3 != 0)) {
            piVar6[0xcb] = piVar6[0xcb] + 1;
          }
        }
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 0xd0;
        iVar3 = DAT_004d5834;
        iVar5 = DAT_004d5c04;
      } while (iVar4 < DAT_004de4c0);
    }
  }
  return;
}


