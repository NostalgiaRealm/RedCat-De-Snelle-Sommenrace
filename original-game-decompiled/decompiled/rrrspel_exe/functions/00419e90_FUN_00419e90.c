
/* ==== FUN_00419e90 @ 00419e90 ==== 
 * signature: undefined __cdecl FUN_00419e90(int param_1)
 * body: 00419e90-0041a080
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00419e90(int param_1)

{
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00465b80(s__change_active_camera__illegal_c_0048cd50);
  }
  switch(param_1) {
  case 0:
    DAT_004aa658 = 0;
    DAT_004aa65c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    DAT_004aa630 = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    return;
  case 1:
    DAT_004aa658 = 1;
    DAT_004aa634 = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    return;
  default:
    DAT_004aa658 = 0;
    return;
  case 3:
    DAT_004aa658 = 3;
    DAT_004aa65c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    _DAT_004aa63c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    return;
  case 4:
    DAT_004aa658 = 4;
    DAT_004aa65c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    _DAT_004aa640 = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    return;
  case 5:
    DAT_004aa658 = 5;
    DAT_004aa65c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    _DAT_004aa644 = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    *(undefined4 *)(DAT_004aa61c * 0x160 + 0x7c + DAT_004e7df0) = 0;
    return;
  case 6:
    DAT_004aa658 = 6;
    DAT_004aa65c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    _DAT_004aa648 = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    return;
  case 7:
    DAT_004aa658 = 7;
    DAT_004aa65c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    _DAT_004aa64c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    return;
  case 8:
    DAT_004aa658 = 8;
    DAT_004aa65c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    _DAT_004aa650 = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
    return;
  }
}


