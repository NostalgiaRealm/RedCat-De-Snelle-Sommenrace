
/* ==== FUN_00428db0 @ 00428db0 ==== 
 * signature: undefined4 __cdecl FUN_00428db0(undefined4 param_1)
 * body: 00428db0-00428deb
 */

undefined4 __cdecl FUN_00428db0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  iVar1 = (**(code **)(*DAT_004735f4 + 0x14))(DAT_004735f4,param_1,&param_1);
  if (iVar1 != 0) {
    FUN_004287d0(iVar1);
    FUN_00423d00((byte *)s__s__d____error_duplicating_sound_00465b98);
  }
  return uVar2;
}


