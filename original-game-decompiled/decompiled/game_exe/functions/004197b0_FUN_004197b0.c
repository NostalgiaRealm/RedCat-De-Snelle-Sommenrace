
/* ==== FUN_004197b0 @ 004197b0 ==== 
 * signature: undefined __cdecl FUN_004197b0(int param_1)
 * body: 004197b0-004199a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004197b0(int param_1)

{
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_004611f0(s__change_active_camera__illegal_c_00485c80);
  }
  switch(param_1) {
  case 0:
    DAT_004a2f20 = 0;
    DAT_004a2f24 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    DAT_004a2ef8 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    return;
  case 1:
    DAT_004a2f20 = 1;
    DAT_004a2efc = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    return;
  default:
    DAT_004a2f20 = 0;
    return;
  case 3:
    DAT_004a2f20 = 3;
    DAT_004a2f24 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    _DAT_004a2f04 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    return;
  case 4:
    DAT_004a2f20 = 4;
    DAT_004a2f24 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    _DAT_004a2f08 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    return;
  case 5:
    DAT_004a2f20 = 5;
    DAT_004a2f24 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    _DAT_004a2f0c = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    *(undefined4 *)(DAT_004a2ee4 * 0x160 + 0x7c + DAT_004e0498) = 0;
    return;
  case 6:
    DAT_004a2f20 = 6;
    DAT_004a2f24 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    _DAT_004a2f10 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    return;
  case 7:
    DAT_004a2f20 = 7;
    DAT_004a2f24 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    _DAT_004a2f14 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    return;
  case 8:
    DAT_004a2f20 = 8;
    DAT_004a2f24 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    _DAT_004a2f18 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
    return;
  }
}


