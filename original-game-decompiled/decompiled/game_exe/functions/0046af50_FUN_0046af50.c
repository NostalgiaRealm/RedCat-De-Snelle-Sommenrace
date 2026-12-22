
/* ==== FUN_0046af50 @ 0046af50 ==== 
 * signature: undefined4 __cdecl FUN_0046af50(undefined4 param_1)
 * body: 0046af50-0046af8e
 */

undefined4 __cdecl FUN_0046af50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  iVar1 = (**(code **)(*DAT_0050b334 + 0x14))(DAT_0050b334,param_1,&param_1);
  if (iVar1 != 0) {
    FUN_0046a930(iVar1);
    FUN_004611f0(s__s__d____error_duplicating_sound_0049cc08);
  }
  return uVar2;
}


