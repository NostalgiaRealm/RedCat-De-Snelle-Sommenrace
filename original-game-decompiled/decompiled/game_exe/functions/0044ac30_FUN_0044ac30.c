
/* ==== FUN_0044ac30 @ 0044ac30 ==== 
 * signature: undefined __cdecl FUN_0044ac30(uint param_1)
 * body: 0044ac30-0044ad99
 */

void __cdecl FUN_0044ac30(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  
  if (DAT_0050543c != 0) {
    if ((DAT_0050543c == 1) &&
       (FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0), DAT_00505430 != (uint *)0x0)) {
      FUN_0046cd30((undefined *)((int)DAT_00505430 + -4));
    }
    if (DAT_0050543c != 0) {
      FUN_0046cd30(DAT_00505440);
      DAT_0050543c = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  puVar1 = (uint *)FUN_0046cf20(param_1 * 0x8c + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_00505430 = (uint *)0x0;
    puVar1 = DAT_00505430;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    uVar5 = param_1;
    puVar6 = puVar1;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_00403b30(puVar6,0x20,4,FUN_00420ce0);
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
  DAT_00505430 = puVar1;
  DAT_00505434 = param_1;
  DAT_00505438 = 0;
  DAT_00505440 = (undefined *)FUN_0046cf20(param_1);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_0050543c = 1;
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar4 + 1;
      *(undefined1 *)(iVar4 + (int)DAT_00505440) = 0;
      iVar4 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


