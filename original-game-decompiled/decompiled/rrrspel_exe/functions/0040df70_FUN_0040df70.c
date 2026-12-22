
/* ==== FUN_0040df70 @ 0040df70 ==== 
 * signature: undefined __cdecl FUN_0040df70(undefined4 param_1, int param_2, int param_3)
 * body: 0040df70-0040e1bf
 */

void __cdecl FUN_0040df70(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  switch(param_1) {
  case 2:
    FUN_004659d0(s_Object__d__00489ff4);
    FUN_004659d0(s_TRIGGER_BENZINE_STATION__0048a000);
    *(undefined4 *)(DAT_004a87c0 + 0x18 + param_2 * 0x6c) = 0;
    *(undefined4 *)(param_3 * 0xb0 + 0x84 + DAT_004e6030) = 0;
    *(undefined4 *)(DAT_004a87c0 + 0x38 + param_2 * 0x6c) = 7;
    return;
  default:
    FUN_004659d0(s_Object__d__0048a01c);
    FUN_004659d0(s_Unknown_trigger__d__0048a028);
    break;
  case 9:
    FUN_004659d0(s_TRIGGER_ZERO_CHUNK_MARKER__00489f84);
    FUN_004315e0(param_3);
    return;
  case 0xe:
    FUN_004659d0(s_TRIGGER_FINISH_POSITION__00489f30);
    iVar1 = param_2 * 0x6c;
    if (((*(int *)(DAT_004a87c0 + 0x40 + iVar1) == 1) &&
        (*(int *)(DAT_004a87c0 + 0x68 + iVar1) = *(int *)(DAT_004a87c0 + 0x68 + iVar1) + 1,
        *(int *)(DAT_004a87c0 + 0x68 + iVar1) == DAT_004dcf70)) &&
       (*(int *)(DAT_004a87c0 + 0x24 + iVar1) != 0)) {
      *(undefined4 *)(DAT_004a87c0 + 0x24 + iVar1) = 0;
      *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar1) = 0;
      *(code **)(param_3 * 0xb0 + 0x44 + DAT_004e6030) = FUN_00408730;
      *(undefined4 *)(DAT_004a87c0 + 0x34 + iVar1) = 2;
      FUN_004659d0(s_Racer__obj__d__has_finished__00489f4c);
      FUN_00415a40(param_3);
      return;
    }
    break;
  case 0xf:
    FUN_004659d0(s_TRIGGER_FINISH_VALID__00489f6c);
    *(undefined4 *)(DAT_004a87c0 + 0x40 + param_2 * 0x6c) = 1;
    return;
  case 0x2e:
    FUN_004659d0(s_Object__d__00489fa4);
    FUN_004659d0(s_TRIGGER_FUEL_APPROACH__00489fb0);
    iVar1 = param_2 * 0x6c;
    *(undefined4 *)(DAT_004a87c0 + 0x38 + iVar1) = 5;
    *(float *)(DAT_004a87c0 + 0x18 + iVar1) =
         *(float *)(DAT_004a8808 + 0x14 + *(int *)(DAT_004a87c0 + 0x24 + iVar1) * 0x2c) * 0.5;
    return;
  case 0x2f:
    FUN_004659d0(s_Object__d__00489fcc);
    FUN_004659d0(s_TRIGGER_FINAL_APPROACH__00489fd8);
    iVar1 = param_2 * 0x6c;
    *(undefined4 *)(DAT_004a87c0 + 0x38 + iVar1) = 1;
    *(float *)(DAT_004a87c0 + 0x18 + iVar1) =
         *(float *)(DAT_004a8808 + 0x14 + *(int *)(DAT_004a87c0 + 0x24 + iVar1) * 0x2c) * 0.25;
    return;
  }
  return;
}


