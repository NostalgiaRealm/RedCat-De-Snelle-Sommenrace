
/* ==== FUN_0041af76 @ 0041af76 ==== 
 * signature: undefined __stdcall FUN_0041af76(undefined4 param_1)
 * body: 0041af76-0041af7f
 */

void FUN_0041af76(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = 0;
  DAT_004aa980 = param_1;
  switch(param_1) {
  case 0:
    FUN_0046d0d0((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),0,0x428c0000,0xc2c80000,0);
    FUN_0041a710(0);
    *(undefined4 *)(DAT_004cd140 * 0x160 + 0x7c + DAT_0050b4a0) = 0;
    goto LAB_0041b138;
  case 1:
    FUN_0046d050((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),
                 *(undefined4 *)(DAT_00509728 + 0xc + DAT_004aa984 * 0xc4),0,0x42200000,0xc3160000);
    goto LAB_0041b0fc;
  case 2:
    uStack_14 = 0x42180000;
    goto LAB_0041b0c0;
  case 3:
    FUN_0046d0d0((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),0,0x41780000,0xbf800000,0);
    FUN_0041a710(0);
    *(undefined4 *)(DAT_004cd140 * 0x160 + 0x7c + DAT_0050b4a0) = 1;
    FUN_0046d1d0(DAT_004cd140 * 0x160 + DAT_0050b4a0);
    *(undefined4 *)(DAT_00509728 + 0x34 + DAT_004aa984 * 0xc4) = 0;
    goto LAB_0041b2f3;
  case 4:
    FUN_0046d0d0((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),0x41c80000,0x41700000,0xc2480000,
                 0x41c80000);
    FUN_0041a710(0);
    *(undefined4 *)(DAT_004cd140 * 0x160 + 0x7c + DAT_0050b4a0) = 0;
    FUN_0046d1d0(DAT_004cd140 * 0x160 + DAT_0050b4a0);
    *(undefined4 *)(DAT_00509728 + 0x34 + DAT_004aa984 * 0xc4) = 1;
LAB_0041b2f3:
    FUN_0046d030(DAT_004cd140 * 0x160 + DAT_0050b4a0);
    return;
  case 5:
    uStack_14 = 0x41b80000;
    uStack_10 = 0x42200000;
    break;
  case 6:
    uVar1 = 0xc1f00000;
    uStack_14 = 0x41700000;
    uStack_10 = 0x42700000;
    break;
  case 7:
    uVar1 = 0x41c80000;
    uStack_14 = 0x41700000;
    uStack_10 = 0xc2480000;
    break;
  case 8:
    uVar1 = 0xc1a00000;
    uStack_14 = 0x41100000;
    uStack_10 = 0xc1f00000;
    break;
  case 9:
    FUN_0041b4b0();
    return;
  case 10:
    uStack_14 = 0x42340000;
LAB_0041b0c0:
    FUN_0046d0d0((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),0,uStack_14,0xc25c0000,0);
LAB_0041b0fc:
    FUN_0041a710(0);
    *(undefined4 *)(DAT_004cd140 * 0x160 + 0x7c + DAT_0050b4a0) = 0;
LAB_0041b138:
    FUN_0046d150((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),
                 *(undefined4 *)(DAT_00509728 + 0xc + DAT_004aa984 * 0xc4),0,0x41200000,0);
    *(undefined4 *)(DAT_00509728 + 0x34 + DAT_004aa984 * 0xc4) = 1;
    FUN_0046cf80((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),0x3e7ae147);
    return;
  default:
    return;
  }
  FUN_0046d0d0((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),uVar1,uStack_14,uStack_10,uVar1);
  FUN_0041a710(0);
  *(undefined4 *)(DAT_004cd140 * 0x160 + 0x7c + DAT_0050b4a0) = 0;
  FUN_0046d150((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_004aa984 * 0xc4),0,0x41200000,0);
  *(undefined4 *)(DAT_00509728 + 0x34 + DAT_004aa984 * 0xc4) = 1;
  return;
}


