
/* ==== FUN_00406223 @ 00406223 ==== 
 * signature: undefined4 __cdecl FUN_00406223(undefined4 param_1)
 * body: 00406223-00406276
 */

undefined4 __cdecl FUN_00406223(undefined4 param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*DAT_0043d3d8 + 0x14))(DAT_0043d3d8,param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_duplicating_sound_0042f3fc);
  }
  return local_8;
}


