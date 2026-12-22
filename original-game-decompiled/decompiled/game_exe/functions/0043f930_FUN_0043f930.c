
/* ==== FUN_0043f930 @ 0043f930 ==== 
 * signature: undefined __cdecl FUN_0043f930(uint param_1)
 * body: 0043f930-0043fa72
 */

void __cdecl FUN_0043f930(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  if (DAT_004de6d4 != 0) {
    if ((DAT_004de6d4 == 1) &&
       (FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0), DAT_004de6c8 != (uint *)0x0)) {
      FUN_0046cd30((undefined *)((int)DAT_004de6c8 + -4));
    }
    if (DAT_004de6d4 != 0) {
      FUN_0046cd30(DAT_004de6d8);
      DAT_004de6d4 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  puVar1 = (uint *)FUN_0046cf20(param_1 * 0xb0 + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_004de6c8 = (uint *)0x0;
    puVar1 = DAT_004de6c8;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    uVar4 = param_1;
    puVar5 = puVar1;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_0043fe80(puVar5);
        uVar4 = uVar4 - 1;
        puVar5 = puVar5 + 0x2c;
      } while (uVar4 != 0);
    }
  }
  DAT_004de6c8 = puVar1;
  DAT_004de6cc = param_1;
  DAT_004de6d0 = 0;
  DAT_004de6d8 = (undefined *)FUN_0046cf20(param_1);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_004de6d4 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)(iVar2 + (int)DAT_004de6d8) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


