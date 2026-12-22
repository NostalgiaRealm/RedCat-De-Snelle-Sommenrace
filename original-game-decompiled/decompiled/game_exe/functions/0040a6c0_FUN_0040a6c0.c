
/* ==== FUN_0040a6c0 @ 0040a6c0 ==== 
 * signature: uint __cdecl FUN_0040a6c0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040a6c0-0040a825
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_0040a6c0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 0;
  puVar3 = DAT_004a1148;
  if (DAT_004a1148 != (undefined4 *)0xffffffff) {
    puVar3 = &DAT_004a1148;
    do {
      if (0x4a184f < (int)puVar3) break;
      piVar1 = puVar3 + 9;
      puVar3 = puVar3 + 9;
      iVar5 = iVar5 + 1;
    } while (*piVar1 != -1);
  }
  if (iVar5 == 0x32) {
    return (uint)puVar3 & 0xffffff00;
  }
  iVar6 = iVar5 * 0x24;
  (&DAT_004a1148)[iVar5 * 9] = (undefined4 *)param_1;
  *(int *)(&DAT_004a114c + iVar6) = param_3;
  iVar5 = DAT_004de6c8;
  iVar7 = param_1 * 0xb0;
  *(undefined4 *)(&DAT_004a1150 + iVar6) = *(undefined4 *)(DAT_004de6c8 + 0x18 + iVar7);
  *(undefined4 *)(&DAT_004a1154 + iVar6) = param_2;
  *(undefined4 *)(&DAT_004a1164 + iVar6) = 0;
  *(undefined4 *)(&DAT_004a1158 + iVar6) = 0;
  *(undefined4 *)(&DAT_004a115c + iVar6) = param_5;
  *(undefined4 *)(&DAT_004a1160 + iVar6) = param_4;
  *(undefined4 *)(iVar5 + 0x38 + iVar7) = 1;
  FUN_00409000(param_1,&param_1,&param_3);
  switch(param_1) {
  case 4:
    uVar4 = FUN_0046cd00();
    fVar2 = (float)((int)uVar4 % 5) + DAT_004a1134;
    break;
  case 5:
    uVar4 = FUN_0046cd00();
    fVar2 = (float)((int)uVar4 % 10) + _DAT_004a1138;
    break;
  case 6:
    uVar4 = FUN_0046cd00();
    fVar2 = (float)((int)uVar4 % 0xf) + _DAT_004a113c;
    break;
  default:
    uVar4 = FUN_0046cd00();
    goto LAB_0040a802;
  case 8:
    uVar4 = FUN_0046cd00();
LAB_0040a802:
    fVar2 = (float)((int)uVar4 % 5) + _DAT_004a1140;
  }
  *(float *)(&DAT_004a1168 + iVar6) = fVar2;
  iVar5 = DAT_004de6c8;
  *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar7) = *(undefined4 *)(&DAT_004a1168 + iVar6);
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


