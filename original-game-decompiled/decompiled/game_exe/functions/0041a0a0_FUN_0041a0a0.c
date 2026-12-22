
/* ==== FUN_0041a0a0 @ 0041a0a0 ==== 
 * signature: undefined __cdecl FUN_0041a0a0(undefined4 param_1)
 * body: 0041a0a0-0041a53a
 */

void __cdecl FUN_0041a0a0(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  DAT_00485d18 = param_1;
  switch(param_1) {
  case 0:
    FUN_00446ff0((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),0,0x41c80000,0xc2c80000);
    FUN_004197b0(0);
    *(undefined4 *)(DAT_004a2ed0 * 0x160 + 0x7c + DAT_004e0498) = 0;
    goto LAB_0041a211;
  case 1:
    local_14 = 0x41c80000;
    local_10 = 0xc2700000;
    goto LAB_0041a19e;
  case 2:
    local_14 = 0x42180000;
    goto LAB_0041a196;
  case 3:
    FUN_00446ff0((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),0,0x41780000,0xbf800000);
    FUN_004197b0(0);
    *(undefined4 *)(DAT_004a2ed0 * 0x160 + 0x7c + DAT_004e0498) = 1;
    FUN_004470f0(DAT_004a2ed0 * 0x160 + DAT_004e0498);
    *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x2c + DAT_004de6c8) = 0;
    goto LAB_0041a3cf;
  case 4:
    FUN_00446ff0((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),0x41c80000,0x41700000,0xc2480000);
    FUN_004197b0(0);
    *(undefined4 *)(DAT_004a2ed0 * 0x160 + 0x7c + DAT_004e0498) = 0;
    FUN_004470f0(DAT_004a2ed0 * 0x160 + DAT_004e0498);
    *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x2c + DAT_004de6c8) = 1;
LAB_0041a3cf:
    FUN_00446f50(DAT_004a2ed0 * 0x160 + DAT_004e0498);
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
    goto LAB_0041a46e;
  case 9:
    local_18 = 0xc1c80000;
    local_14 = 0x425c0000;
LAB_0041a46e:
    local_10 = 0xc1f00000;
    break;
  case 10:
    local_14 = 0x42340000;
LAB_0041a196:
    local_10 = 0xc25c0000;
LAB_0041a19e:
    FUN_00446ff0((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),0,local_14,local_10);
    FUN_004197b0(0);
    *(undefined4 *)(DAT_004a2ed0 * 0x160 + 0x7c + DAT_004e0498) = 0;
LAB_0041a211:
    FUN_00447070((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),
                 *(undefined4 *)(DAT_00485d1c * 0xb0 + 8 + DAT_004de6c8),0,0x41200000,0);
    *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x2c + DAT_004de6c8) = 1;
    FUN_00446ea0((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),0x3e7ae147);
    return;
  default:
    goto switchD_0041a0e5_default;
  }
  FUN_00446ff0((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),local_18,local_14,local_10);
  FUN_004197b0(0);
  *(undefined4 *)(DAT_004a2ed0 * 0x160 + 0x7c + DAT_004e0498) = 0;
  FUN_00447070((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_00485d1c * 0xb0 + 8 + DAT_004de6c8),0,0x41200000,0);
  *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x2c + DAT_004de6c8) = 1;
switchD_0041a0e5_default:
  return;
}


