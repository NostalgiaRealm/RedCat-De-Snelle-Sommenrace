
/* ==== FUN_00446700 @ 00446700 ==== 
 * signature: undefined __cdecl FUN_00446700(uint param_1)
 * body: 00446700-004468aa
 */

void __cdecl FUN_00446700(uint param_1)

{
  undefined *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar8;
  undefined4 *puVar7;
  
  FUN_00461040(s_Initing_T_ARRAY_for_cameras__00494948);
  if (DAT_004e04a4 != 0) {
    if ((DAT_004e04a4 == 1) &&
       (FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0), DAT_004e0498 != (uint *)0x0)) {
      iVar4 = *(int *)((int)DAT_004e0498 + -4);
      puVar1 = (undefined *)((int)DAT_004e0498 + -4);
      if (-1 < iVar4 + -1) {
        puVar6 = (undefined4 *)(iVar4 * 0x160 + (int)DAT_004e0498 + 0xd4);
        do {
          puVar7 = puVar6 + -0x58;
          FUN_00405ee0(puVar7);
          FUN_00405ee0((undefined4 *)((int)puVar6 + -0x11a));
          FUN_00405ee0((undefined4 *)((int)puVar6 + -0x11a));
          FUN_00405ee0(puVar7);
          iVar4 = iVar4 + -1;
          puVar6 = puVar7;
        } while (iVar4 != 0);
      }
      FUN_0046cd30(puVar1);
    }
    if (DAT_004e04a4 != 0) {
      FUN_0046cd30(DAT_004e04a8);
      DAT_004e04a4 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  puVar2 = (uint *)FUN_0046cf20(param_1 * 0x160 + 4);
  if (puVar2 == (uint *)0x0) {
    DAT_004e0498 = (uint *)0x0;
    puVar2 = DAT_004e0498;
  }
  else {
    *puVar2 = param_1;
    puVar2 = puVar2 + 1;
    uVar5 = param_1;
    puVar8 = puVar2;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_00446970(puVar8);
        uVar5 = uVar5 - 1;
        puVar8 = puVar8 + 0x58;
      } while (uVar5 != 0);
    }
  }
  DAT_004e0498 = puVar2;
  DAT_004e049c = param_1;
  DAT_004e04a0 = 0;
  DAT_004e04a8 = (undefined *)FUN_0046cf20(param_1);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_004e04a4 = 1;
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar4 + 1;
      *(undefined1 *)(iVar4 + (int)DAT_004e04a8) = 0;
      iVar4 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  FUN_00461040(s_CAMERA___d_cameras_inited__0049492c);
  return;
}


