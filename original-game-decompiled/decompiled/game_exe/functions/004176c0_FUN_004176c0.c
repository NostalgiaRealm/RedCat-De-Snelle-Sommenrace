
/* ==== FUN_004176c0 @ 004176c0 ==== 
 * signature: undefined __stdcall FUN_004176c0(void)
 * body: 004176c0-004177bd
 */

void FUN_004176c0(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  CHAR local_e8 [32];
  byte local_c8 [200];
  
  FUN_00464330(s_CAR_CFG_INI_004857c0);
  FUN_0046d850(local_e8,&DAT_004857cc);
  FUN_004644e0(s_WHEEL_POSITIONS_004857d0,local_e8,(LPSTR)local_c8,199);
  iVar2 = -1;
  pbVar3 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  if (iVar2 == -2) {
    FUN_004611f0(s__car_cfg_ini___s__d____No_valid_i_00485810);
  }
  iVar2 = FUN_00464530(local_c8,(uint *)0x0);
  if (iVar2 != 6) {
    FUN_004611f0(s__car_cfg_ini___s__d____Not_the_r_0048587c);
  }
  FUN_00417680(0);
  FUN_00417680(1);
  FUN_00417680(2);
  FUN_00417680(3);
  FUN_00417680(4);
  FUN_00417680(5);
  return;
}


