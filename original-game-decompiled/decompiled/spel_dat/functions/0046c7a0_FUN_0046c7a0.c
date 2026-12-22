
/* ==== FUN_0046c7a0 @ 0046c7a0 ==== 
 * signature: undefined __cdecl FUN_0046c7a0(uint param_1)
 * body: 0046c7a0-0046c948
 */

void __cdecl FUN_0046c7a0(uint param_1)

{
  LPVOID pvVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar8;
  undefined4 *puVar7;
  
  FUN_00483530((byte *)s_Initing_T_ARRAY_for_cameras__004c187c);
  if (DAT_0050b4ac != 0) {
    if ((DAT_0050b4ac == 1) &&
       (FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564),
       DAT_0050b4a0 != (uint *)0x0)) {
      iVar5 = *(int *)((int)DAT_0050b4a0 + -4);
      pvVar1 = (LPVOID)((int)DAT_0050b4a0 + -4);
      if (-1 < iVar5 + -1) {
        puVar6 = (undefined4 *)(iVar5 * 0x160 + (int)DAT_0050b4a0 + 0xd4);
        do {
          puVar7 = puVar6 + -0x58;
          FUN_0047ad10(puVar7);
          FUN_0047ad10((undefined4 *)((int)puVar6 + -0x11a));
          FUN_0047ad10((undefined4 *)((int)puVar6 + -0x11a));
          FUN_0047ad10(puVar7);
          iVar5 = iVar5 + -1;
          puVar6 = puVar7;
        } while (iVar5 != 0);
      }
      FUN_0048f970(pvVar1);
    }
    if (DAT_0050b4ac != 0) {
      FUN_0048f970(DAT_0050b4b0);
      DAT_0050b4ac = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  puVar2 = operator_new(param_1 * 0x160 + 4);
  if (puVar2 == (uint *)0x0) {
    DAT_0050b4a0 = (uint *)0x0;
    puVar2 = DAT_0050b4a0;
  }
  else {
    *puVar2 = param_1;
    puVar2 = puVar2 + 1;
    uVar4 = param_1;
    puVar8 = puVar2;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_0046ca10(puVar8);
        uVar4 = uVar4 - 1;
        puVar8 = puVar8 + 0x58;
      } while (uVar4 != 0);
    }
  }
  DAT_0050b4a0 = puVar2;
  DAT_0050b4a4 = param_1;
  DAT_0050b4a8 = 0;
  DAT_0050b4b0 = operator_new(param_1);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_0050b4ac = 1;
  iVar5 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar5 + 1;
      *(undefined1 *)((int)DAT_0050b4b0 + iVar5) = 0;
      iVar5 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  FUN_00483530((byte *)s_CAMERA___d_cameras_inited__004c1860);
  return;
}


