
/* ==== FUN_0048e170 @ 0048e170 ==== 
 * signature: undefined4 __cdecl FUN_0048e170(undefined4 param_1)
 * body: 0048e170-0048e1ab
 */

undefined4 __cdecl FUN_0048e170(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  iVar1 = (**(code **)(*DAT_00540488 + 0x14))(DAT_00540488,param_1,&param_1);
  if (iVar1 != 0) {
    FUN_0048db90(iVar1);
    FUN_00483730((byte *)s__s__d____error_duplicating_sound_004c82b4);
  }
  return uVar2;
}


