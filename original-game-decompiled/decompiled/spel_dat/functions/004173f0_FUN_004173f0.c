
/* ==== FUN_004173f0 @ 004173f0 ==== 
 * signature: undefined __stdcall FUN_004173f0(LPCSTR param_1, LPCSTR param_2, undefined4 * param_3)
 * body: 004173f0-0041751e
 */

void FUN_004173f0(LPCSTR param_1,LPCSTR param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  size_t unaff_EDI;
  byte *pbVar4;
  byte local_80 [64];
  char local_40 [64];
  
  FUN_00485610(param_1,param_2,(LPSTR)local_80,0x3f);
  iVar3 = -1;
  pbVar4 = local_80;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  FUN_00467970((uint)(iVar3 != -2),(byte *)s__s__d__Can_t_find_car_sound_sett_004a953c);
  iVar3 = FUN_00485660(local_80,(uint *)0x0);
  FUN_00467970((uint)(iVar3 == 5),(byte *)s__s___d__Incorrect_number_of_argu_004a95ac);
  FUN_00485810(0,local_40,(char *)0x3f,unaff_EDI);
  uVar2 = FUN_00472150(&DAT_005006f4,local_40);
  *param_3 = uVar2;
  uVar2 = FUN_004857c0(1);
  param_3[1] = uVar2;
  uVar2 = FUN_004857c0(2);
  param_3[2] = uVar2;
  iVar3 = FUN_004857c0(3);
  param_3[3] = iVar3;
  if ((iVar3 < 0) || (100 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_00467970(iVar3,(byte *)s__s___d__Incorrect_value_for_mini_004a9640);
  iVar3 = FUN_004857c0(4);
  param_3[4] = iVar3;
  if ((iVar3 < 0) || (100 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_00467970(iVar3,(byte *)s__s___d__Incorrect_value_for_maxi_004a96b4);
  return;
}


