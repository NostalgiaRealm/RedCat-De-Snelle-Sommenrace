
/* ==== FUN_00421511 @ 00421511 ==== 
 * signature: int __stdcall FUN_00421511(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, uint param_10)
 * body: 00421511-0042151f
 */

int FUN_00421511(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,uint param_10)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_004dcfa4 == 0) {
    return -1;
  }
  if (DAT_004ade38 == 0) {
    FUN_00465b80(s__s___d__Object_lights_not_initte_0048ffb8);
  }
  iVar4 = FUN_00421230();
  if (iVar4 == -1) {
    return -1;
  }
  iVar2 = (&DAT_004add04)[iVar4 * 4];
  iVar3 = iVar2 * 0xa9;
  *(undefined4 *)(DAT_0050ce28 + 4 + iVar3) = param_2;
  *(undefined4 *)(DAT_0050ce28 + 8 + iVar3) = param_3;
  puVar1 = (undefined4 *)(DAT_0050ce28 + 0x74 + iVar3);
  *puVar1 = param_7;
  puVar1[1] = param_8;
  puVar1[2] = param_9;
  puVar1 = (undefined4 *)(DAT_0050ce28 + 0x50 + iVar3);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_6;
  puVar1 = (undefined4 *)(DAT_0050ce28 + 0x5c + iVar3);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1 = (undefined4 *)(DAT_0050ce28 + 0x68 + iVar3);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined1 *)(DAT_0050ce28 + 0x90 + iVar3) = 1;
  FUN_004521f4(DAT_0050ce28 + iVar3);
  FUN_00421340(iVar2,param_10);
  *(undefined4 *)(&DAT_004add00 + iVar4 * 0x10) = param_1;
  (&DAT_004adcf8)[iVar4 * 4] = 1;
  (&DAT_004adcfc)[iVar4 * 4] = 0;
  return iVar4;
}


