
/* ==== FUN_0042bce0 @ 0042bce0 ==== 
 * signature: undefined __cdecl FUN_0042bce0(undefined4 param_1)
 * body: 0042bce0-0042bdf2
 */

void __cdecl FUN_0042bce0(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (DAT_004fef10 == 0) {
    FUN_00483730((byte *)s__set_input_devices__input_module_004b2ce4);
  }
  switch(param_1) {
  case 1:
    DAT_004fef00 = 1;
    DAT_004fef04 = 1;
    return;
  case 2:
    DAT_004fef00 = 2;
    uVar2 = 1;
    DAT_004fef04 = 2;
    FUN_0048c670(1,0,DAT_004feee0,unaff_retaddr);
    uVar1 = 1;
    FUN_0048c670(1,1,DAT_004feee4,uVar2);
    uVar2 = 1;
    FUN_0048c670(1,2,DAT_004feee8,uVar1);
    uVar1 = 1;
    FUN_0048c670(1,3,DAT_004feeec,uVar2);
    uVar2 = 1;
    FUN_0048c670(1,4,DAT_004feef0,uVar1);
    FUN_0048c670(1,5,DAT_004feef4,uVar2);
    uVar2 = 1;
    FUN_0048c670(1,6,DAT_004feef8,unaff_retaddr);
    FUN_0048c670(1,7,DAT_004feefc,uVar2);
    return;
  case 3:
    DAT_004fef00 = 3;
    DAT_004fef04 = 2;
    return;
  case 4:
    DAT_004fef00 = 4;
    DAT_004fef04 = 2;
    return;
  default:
    FUN_00483730((byte *)s__set_input_devices__invalid_devi_004b2d2c);
    return;
  }
}


