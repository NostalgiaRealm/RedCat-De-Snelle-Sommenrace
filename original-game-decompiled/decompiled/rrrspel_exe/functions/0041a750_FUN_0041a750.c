
/* ==== FUN_0041a750 @ 0041a750 ==== 
 * signature: undefined __cdecl FUN_0041a750(int param_1)
 * body: 0041a750-0041aa1e
 */

void __cdecl FUN_0041a750(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  DAT_0048cde8 = param_1;
  local_14 = 0;
  local_10 = 0;
  switch(param_1 + -1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    switch(param_1 + -1) {
    case 0:
      local_14 = 0x42200000;
      local_10 = 0xc2c80000;
      break;
    case 1:
      local_14 = 0x428c0000;
      local_10 = 0xc2c80000;
      break;
    case 2:
      local_14 = 0x42a00000;
      local_10 = 0xc2c80000;
      break;
    case 3:
      local_14 = 0x42700000;
      goto LAB_0041a7f9;
    case 4:
      local_14 = 0x42a00000;
LAB_0041a7f9:
      local_10 = 0xc2f00000;
    }
    FUN_0044b630((void *)(DAT_004aa614 * 0x160 + DAT_004e7df0),0,local_14,local_10);
    FUN_00419e90(3);
    *(undefined4 *)(DAT_004aa614 * 0x160 + 0x7c + DAT_004e7df0) = 0;
    FUN_0044b6b0((void *)(DAT_004aa614 * 0x160 + DAT_004e7df0),
                 *(undefined4 *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030),0,0x41200000,0x41200000);
    *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x2c + DAT_004e6030) = 1;
    FUN_0044b500((void *)(DAT_004aa614 * 0x160 + DAT_004e7df0),0x3eb33333);
    return;
  case 5:
    local_18 = 0;
    local_14 = 0x41b80000;
    local_10 = 0x42200000;
    break;
  case 6:
    local_18 = 0xc1f00000;
    local_14 = 0x41700000;
    local_10 = 0x42700000;
    break;
  case 7:
    local_18 = 0x41c80000;
    local_14 = 0x41700000;
    local_10 = 0xc2480000;
    break;
  case 8:
    local_18 = 0xc1a00000;
    local_14 = 0x41100000;
    local_10 = 0xc1f00000;
    break;
  default:
    goto switchD_0041a796_default;
  }
  FUN_0044b630((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),local_18,local_14,local_10);
  FUN_00419e90(0);
  *(undefined4 *)(DAT_004aa608 * 0x160 + 0x7c + DAT_004e7df0) = 0;
  FUN_0044b6b0((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_0048cdec * 0xb0 + 8 + DAT_004e6030),0,0x41200000,0x41200000);
  *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x2c + DAT_004e6030) = 1;
switchD_0041a796_default:
  return;
}


