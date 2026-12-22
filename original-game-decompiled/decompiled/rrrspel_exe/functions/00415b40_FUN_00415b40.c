
/* ==== FUN_00415b40 @ 00415b40 ==== 
 * signature: undefined __stdcall FUN_00415b40(LPCSTR param_1, LPCSTR param_2, undefined4 * param_3)
 * body: 00415b40-00415c80
 */

void FUN_00415b40(LPCSTR param_1,LPCSTR param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte local_80 [64];
  byte local_40 [64];
  
  FUN_00468e70(param_1,param_2,(LPSTR)local_80,0x3f);
  iVar3 = -1;
  pbVar4 = local_80;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  FUN_00445f10((uint)(iVar3 != -2),s__s__d__Can_t_find_car_sound_sett_0048be34);
  iVar3 = FUN_00468ec0(local_80,(uint *)0x0);
  FUN_00445f10((uint)(iVar3 == 5),s__s___d__Incorrect_number_of_argu_0048bea4);
  FUN_00469070(0,(char *)local_40,0x3f);
  uVar2 = FUN_004509a0(&DAT_004dd3d0,local_40);
  *param_3 = uVar2;
  uVar2 = FUN_00469020(1);
  param_3[1] = uVar2;
  uVar2 = FUN_00469020(2);
  param_3[2] = uVar2;
  iVar3 = FUN_00469020(3);
  param_3[3] = iVar3;
  if ((iVar3 < 0) || (100 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_00445f10(iVar3,s__s___d__Incorrect_value_for_mini_0048bf38);
  iVar3 = FUN_00469020(4);
  param_3[4] = iVar3;
  if ((iVar3 < 0) || (100 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_00445f10(iVar3,s__s___d__Incorrect_value_for_maxi_0048bfac);
  return;
}


