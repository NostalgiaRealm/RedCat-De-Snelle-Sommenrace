
/* ==== FUN_00407510 @ 00407510 ==== 
 * signature: undefined __cdecl FUN_00407510(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 00407510-004078f7
 */

void __cdecl FUN_00407510(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  if (DAT_00488d94 == 0xffffffff) {
    DAT_00488d94 = FUN_00430260();
  }
  iVar4 = DAT_004a87c8;
  if (DAT_004a87cc == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar4 = DAT_004a87c8;
  }
  for (; iVar4 < DAT_004a87c4; iVar4 = iVar4 + 1) {
    if (*(char *)(DAT_004a87d0 + iVar4) == '\0') {
      *(undefined1 *)(DAT_004a87d0 + iVar4) = 1;
      DAT_004a87c8 = iVar4;
      goto LAB_004075c6;
    }
  }
  iVar4 = 0;
  if (0 < DAT_004a87c8) {
    do {
      if (*(char *)(DAT_004a87d0 + iVar4) == '\0') {
        *(undefined1 *)(DAT_004a87d0 + iVar4) = 1;
        DAT_004a87c8 = iVar4;
        goto LAB_004075c6;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004a87c8);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar4 = -1;
LAB_004075c6:
  iVar5 = iVar4 * 0x6c;
  *(undefined4 *)(DAT_004a87c0 + 0x5c + iVar5) = 0x3f800000;
  iVar6 = param_1 * 0xb0;
  local_4 = 8;
  iVar1 = *(int *)(DAT_004e6030 + 0x28 + iVar6);
  if ((iVar1 != 1) && (iVar1 != 0)) {
    FUN_00465b80(s__s__d___obj_side__d_____d_is_ill_00488e00);
  }
  if (*(int *)(DAT_004e6030 + 0x28 + iVar6) == 1) {
    local_8 = 0x12;
  }
  if (*(int *)(DAT_004e6030 + 0x28 + iVar6) == 0) {
    local_8 = 0x28;
  }
  FUN_004659d0(s_Adding_ai_to_object__d__at_waypo_00488e28);
  *(int *)(DAT_004a87c0 + 0x24 + iVar5) = param_2;
  *(undefined4 *)(DAT_004a87c0 + iVar5) = param_3;
  *(undefined4 *)(DAT_004a87c0 + 4 + iVar5) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar5) = 0;
  }
  else {
    *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar5) = 0x43fa0000;
  }
  *(undefined4 *)(DAT_004a87c0 + 0x20 + iVar5) = 0xf;
  FUN_004659d0(s_bh_top_speed_p_behavior_____f__00488e70);
  *(undefined4 *)(DAT_004a87c0 + 0x1c + iVar5) =
       *(undefined4 *)(DAT_004a8808 + 0x14 + param_2 * 0x2c);
  FUN_004659d0(s_ai_chosen_speed_l_ai_____f__00488e90);
  *(undefined4 *)(DAT_004a87c0 + 0x14 + iVar5) = param_4;
  *(undefined4 *)(DAT_004a87c0 + 0x10 + iVar5) = 10;
  *(undefined4 *)(DAT_004a87c0 + 8 + iVar5) = 0;
  *(undefined4 *)(DAT_004a87c0 + 0xc + iVar5) = 0;
  *(undefined4 *)(DAT_004a87c0 + 0x2c + iVar5) = 0;
  *(undefined4 *)(DAT_004a87c0 + 0x30 + iVar5) = 0;
  *(undefined4 *)(DAT_004a87c0 + 0x34 + iVar5) = 0;
  *(undefined4 *)(DAT_004a87c0 + 0x38 + iVar5) = 1;
  *(undefined4 *)(DAT_004a87c0 + 0x40 + iVar5) = 0;
  *(undefined4 *)(DAT_004a87c0 + 0x3c + iVar5) = 2;
  *(int *)(DAT_004e6030 + 0xc + iVar6) = iVar4;
  *(undefined4 *)(DAT_004e6030 + 0x38 + iVar6) = 1;
  if ((1 < param_2) && (param_2 < 6)) {
    FUN_004090c0(param_1,&local_4,&local_8);
    FUN_00408bd0(iVar4,*(int *)(DAT_004e6030 + 0x28 + iVar6),local_4);
    FUN_00408bd0(iVar4,*(int *)(DAT_004e6030 + 0x28 + iVar6),local_8);
    iVar4 = DAT_004a87c0 + iVar5;
    uVar2 = FUN_00471770();
    *(float *)(iVar4 + 0x5c) = (float)(int)uVar2 * 3.051851e-05 * 0.2 - -0.9;
  }
  if (param_2 == 0xe) {
    iVar4 = DAT_004a87c0 + iVar5;
    uVar3 = FUN_00402ae0(param_1);
    *(undefined4 *)(iVar4 + 0x44) = uVar3;
    *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar5) = 0;
    FUN_00402600(param_1,*(int *)(DAT_004a87c0 + 0x44 + iVar5));
  }
  else {
    *(undefined4 *)(DAT_004a87c0 + 0x44 + iVar5) = 0xffffffff;
  }
  *(undefined4 *)(DAT_004a87c0 + 0x48 + iVar5) = *(undefined4 *)(DAT_004e6030 + 0x14 + iVar6);
  *(undefined4 *)(DAT_004a87c0 + 0x4c + iVar5) = 1;
  *(undefined4 *)(DAT_004a87c0 + 0x50 + iVar5) = 0;
  *(undefined4 *)(DAT_004a87c0 + 0x54 + iVar5) = 0;
  *(undefined4 *)(DAT_004a87c0 + 0x58 + iVar5) = 0;
  *(uint *)(DAT_004a87c0 + 0x60 + iVar5) = *(int *)(DAT_004e6030 + 0x18 + iVar6) - DAT_00488d94;
  *(undefined4 *)(DAT_004a87c0 + 100 + iVar5) = *(undefined4 *)(DAT_004e6030 + 0x18 + iVar6);
  *(undefined4 *)(DAT_004a87c0 + 0x68 + iVar5) = 0;
  return;
}


