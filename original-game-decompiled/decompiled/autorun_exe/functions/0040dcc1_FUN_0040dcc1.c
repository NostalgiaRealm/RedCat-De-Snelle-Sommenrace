
/* ==== FUN_0040dcc1 @ 0040dcc1 ==== 
 * signature: undefined FUN_0040dcc1(void)
 * body: 0040dcc1-0040dcc3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0040dcc1(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  bool bVar1;
  
  bVar1 = _DAT_00411614 == 0;
  _DAT_00411614 = _DAT_00411614 + -1;
  if (bVar1) {
    FUN_004045dc(FUN_0040dc10);
    DAT_00411610 = FUN_00409ffc((int *)&DAT_00406330,'\x01',extraout_ECX);
    DAT_00411618 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_00);
    DAT_0041161c = FUN_00402974((int *)&PTR_FUN_0040b60c,'\x01',extraout_ECX_01);
    DAT_00411620 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_02);
    param_1 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_03);
    DAT_00411624 = param_1;
  }
  return param_1;
}


