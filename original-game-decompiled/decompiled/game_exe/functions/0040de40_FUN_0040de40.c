
/* ==== FUN_0040de40 @ 0040de40 ==== 
 * signature: undefined __cdecl FUN_0040de40(undefined4 param_1, int param_2, int param_3)
 * body: 0040de40-0040e08f
 */

void __cdecl FUN_0040de40(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  switch(param_1) {
  case 2:
    FUN_00461040(s_Object__d__00482f64);
    FUN_00461040(s_TRIGGER_BENZINE_STATION__00482f70);
    *(undefined4 *)(DAT_004a1080 + 0x18 + param_2 * 0x6c) = 0;
    *(undefined4 *)(param_3 * 0xb0 + 0x84 + DAT_004de6c8) = 0;
    *(undefined4 *)(DAT_004a1080 + 0x38 + param_2 * 0x6c) = 7;
    return;
  default:
    FUN_00461040(s_Object__d__00482f8c);
    FUN_00461040(s_Unknown_trigger__d__00482f98);
    break;
  case 9:
    FUN_00461040(s_TRIGGER_ZERO_CHUNK_MARKER__00482ef4);
    FUN_00430c60(param_3);
    return;
  case 0xe:
    FUN_00461040(s_TRIGGER_FINISH_POSITION__00482ea0);
    iVar1 = param_2 * 0x6c;
    if (((*(int *)(DAT_004a1080 + 0x40 + iVar1) == 1) &&
        (*(int *)(DAT_004a1080 + 0x68 + iVar1) = *(int *)(DAT_004a1080 + 0x68 + iVar1) + 1,
        *(int *)(DAT_004a1080 + 0x68 + iVar1) == DAT_004d5838)) &&
       (*(int *)(DAT_004a1080 + 0x24 + iVar1) != 0)) {
      *(undefined4 *)(DAT_004a1080 + 0x24 + iVar1) = 0;
      *(undefined4 *)(DAT_004a1080 + 0x18 + iVar1) = 0;
      *(code **)(param_3 * 0xb0 + 0x44 + DAT_004de6c8) = FUN_00408670;
      *(undefined4 *)(DAT_004a1080 + 0x34 + iVar1) = 2;
      FUN_00461040(s_Racer__obj__d__has_finished__00482ebc);
      FUN_00415600(param_3);
      return;
    }
    break;
  case 0xf:
    FUN_00461040(s_TRIGGER_FINISH_VALID__00482edc);
    *(undefined4 *)(DAT_004a1080 + 0x40 + param_2 * 0x6c) = 1;
    return;
  case 0x2e:
    FUN_00461040(s_Object__d__00482f14);
    FUN_00461040(s_TRIGGER_FUEL_APPROACH__00482f20);
    iVar1 = param_2 * 0x6c;
    *(undefined4 *)(DAT_004a1080 + 0x38 + iVar1) = 5;
    *(float *)(DAT_004a1080 + 0x18 + iVar1) =
         *(float *)(DAT_004a10c8 + 0x14 + *(int *)(DAT_004a1080 + 0x24 + iVar1) * 0x2c) * 0.5;
    return;
  case 0x2f:
    FUN_00461040(s_Object__d__00482f3c);
    FUN_00461040(s_TRIGGER_FINAL_APPROACH__00482f48);
    iVar1 = param_2 * 0x6c;
    *(undefined4 *)(DAT_004a1080 + 0x38 + iVar1) = 1;
    *(float *)(DAT_004a1080 + 0x18 + iVar1) =
         *(float *)(DAT_004a10c8 + 0x14 + *(int *)(DAT_004a1080 + 0x24 + iVar1) * 0x2c) * 0.25;
    return;
  }
  return;
}


