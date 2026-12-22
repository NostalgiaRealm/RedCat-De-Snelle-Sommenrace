
/* ==== FUN_0042f713 @ 0042f713 ==== 
 * signature: undefined4 __cdecl FUN_0042f713(undefined4 param_1)
 * body: 0042f713-0042f766
 */

undefined4 __cdecl FUN_0042f713(undefined4 param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*DAT_0047c99c + 0x14))(DAT_0047c99c,param_1,&local_8);
  if (iVar1 != 0) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____error_duplicating_sound_0046d1e4);
  }
  return local_8;
}


