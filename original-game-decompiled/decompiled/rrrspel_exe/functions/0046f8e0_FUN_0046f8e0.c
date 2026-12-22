
/* ==== FUN_0046f8e0 @ 0046f8e0 ==== 
 * signature: undefined4 __cdecl FUN_0046f8e0(undefined4 param_1)
 * body: 0046f8e0-0046f91e
 */

undefined4 __cdecl FUN_0046f8e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  iVar1 = (**(code **)(*DAT_00512cac + 0x14))(DAT_00512cac,param_1,&param_1);
  if (iVar1 != 0) {
    FUN_0046f2c0(iVar1);
    FUN_00465b80(s__s__d____error_duplicating_sound_004a42c0);
  }
  return uVar2;
}


