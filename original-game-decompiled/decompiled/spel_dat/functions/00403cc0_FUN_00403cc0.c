
/* ==== FUN_00403cc0 @ 00403cc0 ==== 
 * signature: undefined __cdecl FUN_00403cc0(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, undefined4 param_6)
 * body: 00403cc0-0040405d
 */

void __cdecl
FUN_00403cc0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_retaddr;
  
  if (DAT_004a5868 == 0xffffffff) {
    DAT_004a5868 = FUN_00438a50();
  }
  iVar3 = DAT_004caca8;
  if (DAT_004cacac == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar3 = DAT_004caca8;
  }
  for (; iVar3 < DAT_004caca4; iVar3 = iVar3 + 1) {
    if (*(char *)(DAT_004cacb0 + iVar3) == '\0') goto LAB_00403e39;
  }
  iVar3 = 0;
  if (0 < DAT_004caca8) {
    do {
      if (*(char *)(DAT_004cacb0 + iVar3) == '\0') goto LAB_00403e39;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004caca8);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar3 = -1;
LAB_00403d6b:
  iVar4 = iVar3 * 0x6c;
  *(undefined4 *)(iVar4 + 0x5c + DAT_004caca0) = 0x3f800000;
  param_1 = 8;
  iVar5 = param_3 * 0xc4;
  iVar1 = *(int *)(iVar5 + 0x30 + DAT_00509728);
  if ((iVar1 != 1) && (iVar1 != 0)) {
    FUN_00483730((byte *)s__s__d___obj_side__d_____d_is_ill_004a58d4);
  }
  iVar1 = param_4;
  if (*(int *)(iVar5 + 0x30 + DAT_00509728) == 1) {
    unaff_retaddr = 0x12;
  }
  if (*(int *)(iVar5 + 0x30 + DAT_00509728) == 0) {
    unaff_retaddr = 0x28;
  }
  FUN_00483530((byte *)s_Adding_ai_to_object__d__at_waypo_004a58fc);
  *(int *)(iVar4 + 0x24 + DAT_004caca0) = iVar1;
  *(int *)(iVar4 + DAT_004caca0) = param_5;
  *(int *)(iVar4 + 4 + DAT_004caca0) = param_5;
  if (iVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x18 + DAT_004caca0) = 0;
  }
  else {
    *(undefined4 *)(iVar4 + 0x18 + DAT_004caca0) = 0x43fa0000;
  }
  *(undefined4 *)(iVar4 + 0x20 + DAT_004caca0) = 0xf;
  param_5 = iVar1 * 0x2c;
  FUN_00483530((byte *)s_bh_top_speed_p_behavior_____f__004a5944);
  *(undefined4 *)(iVar4 + 0x1c + DAT_004caca0) = *(undefined4 *)(param_5 + 0x14 + DAT_004cace8);
  FUN_00483530((byte *)s_ai_chosen_speed_l_ai_____f__004a5964);
  *(undefined4 *)(iVar4 + 0x14 + DAT_004caca0) = param_6;
  *(undefined4 *)(iVar4 + 0x10 + DAT_004caca0) = 10;
  *(undefined4 *)(iVar4 + 8 + DAT_004caca0) = 0;
  *(undefined4 *)(iVar4 + 0xc + DAT_004caca0) = 0;
  *(undefined4 *)(iVar4 + 0x2c + DAT_004caca0) = 0;
  *(undefined4 *)(iVar4 + 0x30 + DAT_004caca0) = 0;
  *(undefined4 *)(iVar4 + 0x34 + DAT_004caca0) = 0;
  *(undefined4 *)(iVar4 + 0x38 + DAT_004caca0) = 1;
  *(undefined4 *)(iVar4 + 0x40 + DAT_004caca0) = 0;
  *(undefined4 *)(iVar4 + 0x3c + DAT_004caca0) = 2;
  *(int *)(iVar5 + 0x10 + DAT_00509728) = iVar3;
  *(undefined4 *)(iVar5 + 0x40 + DAT_00509728) = 1;
  if ((1 < iVar1) && (iVar1 < 6)) {
    FUN_00405730(param_3,&param_1,(int *)&stack0x00000000);
    FUN_004052b0(iVar3,*(int *)(iVar5 + 0x30 + DAT_00509728),param_1);
    FUN_004052b0(iVar3,*(int *)(iVar5 + 0x30 + DAT_00509728),unaff_retaddr);
    iVar3 = iVar4 + DAT_004caca0;
    uVar2 = FUN_0048fc95();
    *(float *)(iVar3 + 0x5c) = (float)(int)uVar2 * 3.051851e-05 * 0.2 + 0.9;
  }
  if (iVar1 == 0xe) {
    *(undefined4 *)(iVar4 + 0x18 + DAT_004caca0) = 0;
  }
  else {
    *(undefined4 *)(iVar4 + 0x44 + DAT_004caca0) = 0xffffffff;
  }
  *(undefined4 *)(iVar4 + 0x48 + DAT_004caca0) = *(undefined4 *)(iVar5 + 0x18 + DAT_00509728);
  *(undefined4 *)(iVar4 + 0x4c + DAT_004caca0) = 1;
  *(undefined4 *)(iVar4 + 0x50 + DAT_004caca0) = 0;
  *(undefined4 *)(iVar4 + 0x54 + DAT_004caca0) = 0;
  *(undefined4 *)(iVar4 + 0x58 + DAT_004caca0) = 0;
  *(uint *)(iVar4 + 0x60 + DAT_004caca0) = *(int *)(iVar5 + 0x1c + DAT_00509728) - DAT_004a5868;
  *(undefined4 *)(iVar4 + 100 + DAT_004caca0) = *(undefined4 *)(iVar5 + 0x1c + DAT_00509728);
  *(undefined4 *)(iVar4 + 0x68 + DAT_004caca0) = 0;
  return;
LAB_00403e39:
  *(undefined1 *)(DAT_004cacb0 + iVar3) = 1;
  DAT_004caca8 = iVar3;
  goto LAB_00403d6b;
}


