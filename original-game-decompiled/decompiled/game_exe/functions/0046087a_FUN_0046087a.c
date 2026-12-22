
/* ==== FUN_0046087a @ 0046087a ==== 
 * signature: undefined4 * __fastcall FUN_0046087a(undefined4 * param_1)
 * body: 0046087a-00460953
 */

undefined4 * __fastcall FUN_0046087a(undefined4 *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  float10 fVar2;
  
  FUN_00460ec0((int)(param_1 + 2));
  *param_1 = 0;
  param_1[0x16] = 0;
  _memset(param_1 + 2,0,0x50);
  param_1[2] = 0x50;
  iVar1 = (**(code **)(*DAT_00505b64 + 0x10))(DAT_00505b64,param_1 + 0x16,0);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____c_light_error_creating_l_00499888);
  }
  param_1[1] = 2;
  FUN_00460e60(param_1,&DAT_005056a8);
  FUN_00460e10(param_1,0,0,0);
  fVar2 = (float10)FUN_0046e994(extraout_ECX);
  param_1[0xe] = (float)fVar2;
  param_1[0x15] = 1;
  return param_1;
}


