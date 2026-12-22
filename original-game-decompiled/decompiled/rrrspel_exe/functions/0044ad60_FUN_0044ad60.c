
/* ==== FUN_0044ad60 @ 0044ad60 ==== 
 * signature: undefined __cdecl FUN_0044ad60(uint param_1)
 * body: 0044ad60-0044af0a
 */

void __cdecl FUN_0044ad60(uint param_1)

{
  undefined *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar8;
  undefined4 *puVar7;
  
  FUN_004659d0(s_Initing_T_ARRAY_for_cameras__0049beb8);
  if (DAT_004e7dfc != 0) {
    if ((DAT_004e7dfc == 1) &&
       (FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60), DAT_004e7df0 != (uint *)0x0)) {
      iVar4 = *(int *)((int)DAT_004e7df0 + -4);
      puVar1 = (undefined *)((int)DAT_004e7df0 + -4);
      if (-1 < iVar4 + -1) {
        puVar6 = (undefined4 *)(iVar4 * 0x160 + (int)DAT_004e7df0 + 0xd4);
        do {
          puVar7 = puVar6 + -0x58;
          FUN_00405ff0(puVar7);
          FUN_00405ff0((undefined4 *)((int)puVar6 + -0x11a));
          FUN_00405ff0((undefined4 *)((int)puVar6 + -0x11a));
          FUN_00405ff0(puVar7);
          iVar4 = iVar4 + -1;
          puVar6 = puVar7;
        } while (iVar4 != 0);
      }
      FUN_004717a0(puVar1);
    }
    if (DAT_004e7dfc != 0) {
      FUN_004717a0(DAT_004e7e00);
      DAT_004e7dfc = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  puVar2 = (uint *)FUN_004718b0(param_1 * 0x160 + 4);
  if (puVar2 == (uint *)0x0) {
    DAT_004e7df0 = (uint *)0x0;
    puVar2 = DAT_004e7df0;
  }
  else {
    *puVar2 = param_1;
    puVar2 = puVar2 + 1;
    uVar5 = param_1;
    puVar8 = puVar2;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_0044afd0(puVar8);
        uVar5 = uVar5 - 1;
        puVar8 = puVar8 + 0x58;
      } while (uVar5 != 0);
    }
  }
  DAT_004e7df0 = puVar2;
  DAT_004e7df4 = param_1;
  DAT_004e7df8 = 0;
  DAT_004e7e00 = (undefined *)FUN_004718b0(param_1);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_004e7dfc = 1;
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar4 + 1;
      *(undefined1 *)(iVar4 + (int)DAT_004e7e00) = 0;
      iVar4 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  FUN_004659d0(s_CAMERA___d_cameras_inited__0049be9c);
  return;
}


