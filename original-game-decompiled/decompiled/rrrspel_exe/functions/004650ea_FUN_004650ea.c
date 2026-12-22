
/* ==== FUN_004650ea @ 004650ea ==== 
 * signature: undefined4 * __fastcall FUN_004650ea(undefined4 * param_1)
 * body: 004650ea-004651c3
 */

undefined4 * __fastcall FUN_004650ea(undefined4 *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  float10 fVar2;
  
  FUN_00465790((int)(param_1 + 2));
  *param_1 = 0;
  param_1[0x16] = 0;
  _memset(param_1 + 2,0,0x50);
  param_1[2] = 0x50;
  iVar1 = (**(code **)(*DAT_0050d4dc + 0x10))(DAT_0050d4dc,param_1 + 0x16,0);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____c_light_error_creating_l_004a0f40);
  }
  param_1[1] = 2;
  FUN_00465730(param_1,&DAT_0050d010);
  FUN_004656e0(param_1,0,0,0);
  fVar2 = (float10)FUN_004736b4(extraout_ECX);
  param_1[0xe] = (float)fVar2;
  param_1[0x15] = 1;
  return param_1;
}


