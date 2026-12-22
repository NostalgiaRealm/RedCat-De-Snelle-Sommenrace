
/* ==== FUN_00470ff0 @ 00470ff0 ==== 
 * signature: undefined4 __cdecl FUN_00470ff0(int param_1)
 * body: 00470ff0-00471059
 */

undefined4 __cdecl FUN_00470ff0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 9) {
    if ((6 < param_1) || (param_1 == 4)) goto LAB_00471036;
  }
  else if ((0x1001 < param_1) && ((param_1 < 0x1006 || (param_1 == 0x1008)))) goto LAB_00471036;
  FUN_00465b80(s__s__d____unknown_device_selected_004a4ad8);
LAB_00471036:
  iVar1 = FUN_00470c90(param_1,0);
  if (iVar1 != 0) {
    uVar2 = FUN_00470ef0();
    FUN_00470ec0();
    return uVar2;
  }
  return 0xffffffff;
}


