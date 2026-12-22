
/* ==== FUN_00417c80 @ 00417c80 ==== 
 * signature: undefined __stdcall FUN_00417c80(void)
 * body: 00417c80-00417d80
 */

void FUN_00417c80(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  CHAR local_e8 [32];
  byte local_c8 [200];
  
  FUN_00468cc0(s_CAR_CFG_INI_0048c998);
  FUN_004721c0(local_e8,&DAT_0048c9a4);
  FUN_00468e70(s_LIGHT_POSITIONS_0048c9a8,local_e8,(LPSTR)local_c8,199);
  iVar2 = -1;
  pbVar3 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  if (iVar2 == -2) {
    FUN_00465b80(s__car_cfg_ini___s__d____No_valid_i_0048c9e8);
  }
  iVar2 = FUN_00468ec0(local_c8,(uint *)0x0);
  if (iVar2 != 6) {
    FUN_00465b80(s__car_cfg_ini___s__d____Not_the_r_0048ca54);
  }
  FUN_00417b40(0);
  FUN_00417b40(1);
  FUN_00417b40(2);
  FUN_00417b40(3);
  FUN_00417b40(4);
  FUN_00417b40(5);
  return;
}


