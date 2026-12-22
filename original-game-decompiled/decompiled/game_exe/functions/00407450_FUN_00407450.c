
/* ==== FUN_00407450 @ 00407450 ==== 
 * signature: undefined __cdecl FUN_00407450(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 00407450-00407839
 */

void __cdecl FUN_00407450(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  if (DAT_00481d04 == 0xffffffff) {
    DAT_00481d04 = FUN_0042f930();
  }
  iVar4 = DAT_004a1088;
  if (DAT_004a108c == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar4 = DAT_004a1088;
  }
  for (; iVar4 < DAT_004a1084; iVar4 = iVar4 + 1) {
    if (*(char *)(iVar4 + DAT_004a1090) == '\0') {
      *(undefined1 *)(iVar4 + DAT_004a1090) = 1;
      DAT_004a1088 = iVar4;
      goto LAB_00407508;
    }
  }
  iVar4 = 0;
  if (0 < DAT_004a1088) {
    do {
      if (*(char *)(iVar4 + DAT_004a1090) == '\0') {
        *(undefined1 *)(iVar4 + DAT_004a1090) = 1;
        DAT_004a1088 = iVar4;
        goto LAB_00407508;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004a1088);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar4 = -1;
LAB_00407508:
  iVar5 = iVar4 * 0x6c;
  *(undefined4 *)(DAT_004a1080 + 0x5c + iVar5) = 0x3f800000;
  iVar6 = param_1 * 0xb0;
  local_4 = 8;
  iVar1 = *(int *)(DAT_004de6c8 + 0x28 + iVar6);
  if ((iVar1 != 1) && (iVar1 != 0)) {
    FUN_004611f0(s__s__d___obj_side__d_____d_is_ill_00481d70);
  }
  if (*(int *)(DAT_004de6c8 + 0x28 + iVar6) == 1) {
    local_8 = 0x12;
  }
  if (*(int *)(DAT_004de6c8 + 0x28 + iVar6) == 0) {
    local_8 = 0x28;
  }
  FUN_00461040(s_Adding_ai_to_object__d__at_waypo_00481d98);
  *(int *)(DAT_004a1080 + 0x24 + iVar5) = param_2;
  *(undefined4 *)(DAT_004a1080 + iVar5) = param_3;
  *(undefined4 *)(DAT_004a1080 + 4 + iVar5) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)(DAT_004a1080 + 0x18 + iVar5) = 0;
  }
  else {
    *(undefined4 *)(DAT_004a1080 + 0x18 + iVar5) = 0x43fa0000;
  }
  *(undefined4 *)(DAT_004a1080 + 0x20 + iVar5) = 0xf;
  FUN_00461040(s_bh_top_speed_p_behavior_____f__00481de0);
  *(undefined4 *)(DAT_004a1080 + 0x1c + iVar5) =
       *(undefined4 *)(DAT_004a10c8 + 0x14 + param_2 * 0x2c);
  FUN_00461040(s_ai_chosen_speed_l_ai_____f__00481e00);
  *(undefined4 *)(DAT_004a1080 + 0x14 + iVar5) = param_4;
  *(undefined4 *)(DAT_004a1080 + 0x10 + iVar5) = 10;
  *(undefined4 *)(DAT_004a1080 + 8 + iVar5) = 0;
  *(undefined4 *)(DAT_004a1080 + 0xc + iVar5) = 0;
  *(undefined4 *)(DAT_004a1080 + 0x2c + iVar5) = 0;
  *(undefined4 *)(DAT_004a1080 + 0x30 + iVar5) = 0;
  *(undefined4 *)(DAT_004a1080 + 0x34 + iVar5) = 0;
  *(undefined4 *)(DAT_004a1080 + 0x38 + iVar5) = 1;
  *(undefined4 *)(DAT_004a1080 + 0x40 + iVar5) = 0;
  *(undefined4 *)(DAT_004a1080 + 0x3c + iVar5) = 2;
  *(int *)(DAT_004de6c8 + 0xc + iVar6) = iVar4;
  *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar6) = 1;
  if ((1 < param_2) && (param_2 < 6)) {
    FUN_00409000(param_1,&local_4,&local_8);
    FUN_00408b10(iVar4,*(int *)(DAT_004de6c8 + 0x28 + iVar6),local_4);
    FUN_00408b10(iVar4,*(int *)(DAT_004de6c8 + 0x28 + iVar6),local_8);
    iVar4 = DAT_004a1080 + iVar5;
    uVar2 = FUN_0046cd00();
    *(float *)(iVar4 + 0x5c) = (float)(int)uVar2 * 3.051851e-05 * 0.2 - -0.9;
  }
  if (param_2 == 0xe) {
    iVar4 = DAT_004a1080 + iVar5;
    uVar3 = FUN_00402a60(param_1);
    *(undefined4 *)(iVar4 + 0x44) = uVar3;
    *(undefined4 *)(DAT_004a1080 + 0x18 + iVar5) = 0;
    FUN_00402590(param_1,*(int *)(DAT_004a1080 + 0x44 + iVar5));
  }
  else {
    *(undefined4 *)(DAT_004a1080 + 0x44 + iVar5) = 0xffffffff;
  }
  *(undefined4 *)(DAT_004a1080 + 0x48 + iVar5) = *(undefined4 *)(DAT_004de6c8 + 0x14 + iVar6);
  *(undefined4 *)(DAT_004a1080 + 0x4c + iVar5) = 1;
  *(undefined4 *)(DAT_004a1080 + 0x50 + iVar5) = 0;
  *(undefined4 *)(DAT_004a1080 + 0x54 + iVar5) = 0;
  *(undefined4 *)(DAT_004a1080 + 0x58 + iVar5) = 0;
  *(uint *)(DAT_004a1080 + 0x60 + iVar5) = *(int *)(DAT_004de6c8 + 0x18 + iVar6) - DAT_00481d04;
  *(undefined4 *)(DAT_004a1080 + 100 + iVar5) = *(undefined4 *)(DAT_004de6c8 + 0x18 + iVar6);
  *(undefined4 *)(DAT_004a1080 + 0x68 + iVar5) = 0;
  return;
}


