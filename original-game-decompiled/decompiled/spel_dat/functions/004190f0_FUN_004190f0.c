
/* ==== FUN_004190f0 @ 004190f0 ==== 
 * signature: undefined __stdcall FUN_004190f0(void)
 * body: 004190f0-004191de
 */

void FUN_004190f0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_e8 [32];
  CHAR local_c8 [4];
  byte abStack_c4 [196];
  
  FUN_00485460(s_CAR_CFG_INI_004aa530);
  FUN_00490062(local_e8,&DAT_004aa53c);
  FUN_00485610(s_LIGHT_POSITIONS_004aa540,local_e8,local_c8,199);
  iVar2 = -1;
  pcVar3 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00483730((byte *)s__car_cfg_ini___s__d____No_valid_i_004aa580);
  }
  iVar2 = FUN_00485660(abStack_c4,(uint *)0x0);
  if (iVar2 != 6) {
    FUN_00483730((byte *)s__car_cfg_ini___s__d____Not_the_r_004aa5ec);
  }
  FUN_00418f00(0);
  FUN_00418f00(1);
  FUN_00418f00(2);
  FUN_00418f00(3);
  FUN_00418f00(4);
  FUN_00418f00(5);
  return;
}


