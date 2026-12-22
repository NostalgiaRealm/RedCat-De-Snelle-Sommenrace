
/* ==== FUN_0041a710 @ 0041a710 ==== 
 * signature: undefined __cdecl FUN_0041a710(int param_1)
 * body: 0041a710-0041a934
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041a710(int param_1)

{
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00483730((byte *)s__change_active_camera__illegal_c_004aa8e8);
  }
  switch(param_1) {
  case 0:
    DAT_004cd190 = 0;
    DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    DAT_004cd168 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    return;
  case 1:
    DAT_004cd190 = 1;
    DAT_004cd16c = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    return;
  default:
    DAT_004cd190 = 0;
    return;
  case 3:
    DAT_004cd190 = 3;
    DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    _DAT_004cd174 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    return;
  case 4:
    DAT_004cd190 = 4;
    DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    _DAT_004cd178 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    return;
  case 5:
    DAT_004cd190 = 5;
    DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    _DAT_004cd17c = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    *(undefined4 *)(DAT_004cd154 * 0x160 + 0x7c + DAT_0050b4a0) = 0;
    return;
  case 6:
    DAT_004cd190 = 6;
    DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    _DAT_004cd180 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    return;
  case 7:
    DAT_004cd190 = 7;
    DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    _DAT_004cd184 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    return;
  case 8:
    DAT_004cd190 = 8;
    DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    _DAT_004cd188 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    return;
  case 9:
    DAT_004cd190 = 9;
    DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    _DAT_004cd18c = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
    return;
  }
}


