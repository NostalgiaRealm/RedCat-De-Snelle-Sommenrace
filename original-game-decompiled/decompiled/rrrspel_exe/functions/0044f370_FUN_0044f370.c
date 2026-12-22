
/* ==== FUN_0044f370 @ 0044f370 ==== 
 * signature: undefined __cdecl FUN_0044f370(uint param_1)
 * body: 0044f370-0044f4d9
 */

void __cdecl FUN_0044f370(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  
  if (DAT_0050cda4 != 0) {
    if ((DAT_0050cda4 == 1) &&
       (FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60), DAT_0050cd98 != (uint *)0x0)) {
      FUN_004717a0((undefined *)((int)DAT_0050cd98 + -4));
    }
    if (DAT_0050cda4 != 0) {
      FUN_004717a0(DAT_0050cda8);
      DAT_0050cda4 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  puVar1 = (uint *)FUN_004718b0(param_1 * 0x8c + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_0050cd98 = (uint *)0x0;
    puVar1 = DAT_0050cd98;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    uVar5 = param_1;
    puVar6 = puVar1;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_00403bb0(puVar6,0x20,4,FUN_0044db10);
        puVar2 = puVar6 + 4;
        iVar4 = 4;
        do {
          puVar2[1] = 0;
          *puVar2 = 0xffffff;
          puVar2 = puVar2 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        uVar5 = uVar5 - 1;
        puVar6 = puVar6 + 0x23;
      } while (uVar5 != 0);
    }
  }
  DAT_0050cd98 = puVar1;
  DAT_0050cd9c = param_1;
  DAT_0050cda0 = 0;
  DAT_0050cda8 = (undefined *)FUN_004718b0(param_1);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_0050cda4 = 1;
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar4 + 1;
      *(undefined1 *)(iVar4 + (int)DAT_0050cda8) = 0;
      iVar4 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


