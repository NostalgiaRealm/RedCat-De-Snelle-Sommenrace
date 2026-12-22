
/* ==== FUN_00446b10 @ 00446b10 ==== 
 * signature: undefined __cdecl FUN_00446b10(uint param_1)
 * body: 00446b10-00446c66
 */

void __cdecl FUN_00446b10(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  if (DAT_004e7d3c != 0) {
    if ((DAT_004e7d3c == 1) &&
       (FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60), DAT_004e7d30 != (uint *)0x0)) {
      FUN_004717a0((undefined *)((int)DAT_004e7d30 + -4));
    }
    if (DAT_004e7d3c != 0) {
      FUN_004717a0(DAT_004e7d40);
      DAT_004e7d3c = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  puVar1 = (uint *)FUN_004718b0(param_1 * 0x984 + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_004e7d30 = (uint *)0x0;
    puVar1 = DAT_004e7d30;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    uVar4 = param_1;
    puVar5 = puVar1;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_00446d60((int)puVar5);
        uVar4 = uVar4 - 1;
        puVar5 = puVar5 + 0x261;
      } while (uVar4 != 0);
    }
  }
  DAT_004e7d30 = puVar1;
  DAT_004e7d34 = param_1;
  DAT_004e7d38 = 0;
  DAT_004e7d40 = (undefined *)FUN_004718b0(param_1);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_004e7d3c = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)(iVar2 + (int)DAT_004e7d40) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  FUN_0044f370(0x98);
  return;
}


