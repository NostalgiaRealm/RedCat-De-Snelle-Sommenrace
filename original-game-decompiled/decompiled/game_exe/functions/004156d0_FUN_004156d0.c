
/* ==== FUN_004156d0 @ 004156d0 ==== 
 * signature: undefined __stdcall FUN_004156d0(LPCSTR param_1, LPCSTR param_2, undefined4 * param_3)
 * body: 004156d0-0041580f
 */

void FUN_004156d0(LPCSTR param_1,LPCSTR param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte local_80 [64];
  byte local_40 [64];
  
  FUN_004644e0(param_1,param_2,(LPSTR)local_80,0x3f);
  iVar3 = -1;
  pbVar4 = local_80;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  FUN_00442280((uint)(iVar3 == -2),s__s__d__Can_t_find_car_sound_sett_00484d64);
  iVar3 = FUN_00464530(local_80,(uint *)0x0);
  FUN_00442280((uint)(iVar3 != 5),s__s___d__Incorrect_number_of_argu_00484dd4);
  FUN_004646e0(0,(char *)local_40,0x3f);
  uVar2 = FUN_0044c260(&DAT_004d5c98,local_40);
  *param_3 = uVar2;
  uVar2 = FUN_00464690(1);
  param_3[1] = uVar2;
  uVar2 = FUN_00464690(2);
  param_3[2] = uVar2;
  iVar3 = FUN_00464690(3);
  param_3[3] = iVar3;
  if ((iVar3 < 0) || (100 < iVar3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  FUN_00442280(iVar3,s__s___d__Incorrect_value_for_mini_00484e68);
  iVar3 = FUN_00464690(4);
  param_3[4] = iVar3;
  if ((iVar3 < 0) || (100 < iVar3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  FUN_00442280(iVar3,s__s___d__Incorrect_value_for_maxi_00484edc);
  return;
}


