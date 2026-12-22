
/* ==== FUN_0040a7c0 @ 0040a7c0 ==== 
 * signature: uint __cdecl FUN_0040a7c0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040a7c0-0040a925
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_0040a7c0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 0;
  puVar3 = DAT_004a8888;
  if (DAT_004a8888 != (undefined4 *)0xffffffff) {
    puVar3 = &DAT_004a8888;
    do {
      if (0x4a8f8f < (int)puVar3) break;
      piVar1 = puVar3 + 9;
      puVar3 = puVar3 + 9;
      iVar5 = iVar5 + 1;
    } while (*piVar1 != -1);
  }
  if (iVar5 == 0x32) {
    return (uint)puVar3 & 0xffffff00;
  }
  iVar6 = iVar5 * 0x24;
  (&DAT_004a8888)[iVar5 * 9] = (undefined4 *)param_1;
  *(int *)(&DAT_004a888c + iVar6) = param_3;
  iVar5 = DAT_004e6030;
  iVar7 = param_1 * 0xb0;
  *(undefined4 *)(&DAT_004a8890 + iVar6) = *(undefined4 *)(DAT_004e6030 + 0x18 + iVar7);
  *(undefined4 *)(&DAT_004a8894 + iVar6) = param_2;
  *(undefined4 *)(&DAT_004a88a4 + iVar6) = 0;
  *(undefined4 *)(&DAT_004a8898 + iVar6) = 0;
  *(undefined4 *)(&DAT_004a889c + iVar6) = param_5;
  *(undefined4 *)(&DAT_004a88a0 + iVar6) = param_4;
  *(undefined4 *)(iVar5 + 0x38 + iVar7) = 1;
  FUN_004090c0(param_1,&param_1,&param_3);
  switch(param_1) {
  case 4:
    uVar4 = FUN_00471770();
    fVar2 = (float)((int)uVar4 % 5) + DAT_004a8874;
    break;
  case 5:
    uVar4 = FUN_00471770();
    fVar2 = (float)((int)uVar4 % 10) + _DAT_004a8878;
    break;
  case 6:
    uVar4 = FUN_00471770();
    fVar2 = (float)((int)uVar4 % 0xf) + _DAT_004a887c;
    break;
  default:
    uVar4 = FUN_00471770();
    goto LAB_0040a902;
  case 8:
    uVar4 = FUN_00471770();
LAB_0040a902:
    fVar2 = (float)((int)uVar4 % 5) + _DAT_004a8880;
  }
  *(float *)(&DAT_004a88a8 + iVar6) = fVar2;
  iVar5 = DAT_004e6030;
  *(undefined4 *)(DAT_004e6030 + 0x84 + iVar7) = *(undefined4 *)(&DAT_004a88a8 + iVar6);
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


