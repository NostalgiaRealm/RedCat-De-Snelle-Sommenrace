
/* ==== FUN_0040e400 @ 0040e400 ==== 
 * signature: undefined __cdecl FUN_0040e400(int param_1, uint param_2, int param_3)
 * body: 0040e400-0040e625
 */

void __cdecl FUN_0040e400(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 local_c [3];
  
  uVar4 = FUN_004468d0(param_2);
  iVar9 = param_1 * 0xb0;
  if (*(int *)(DAT_004e6030 + 0xc + iVar9) == -1) {
    return;
  }
  iVar8 = *(int *)(DAT_004e6030 + 0x28 + iVar9);
  if (iVar8 == 0) {
    if (DAT_004dcf5c == 0) {
      param_2 = (uint)(DAT_004dcfc4 == 1);
      goto LAB_0040e49b;
    }
    bVar10 = DAT_004dcfc4 != 1;
  }
  else {
    if (iVar8 != 1) goto LAB_0040e49b;
    if (DAT_004dcf5c == 0) {
      param_2 = (uint)(DAT_004dcfc4 != 1);
      goto LAB_0040e49b;
    }
    bVar10 = DAT_004dcfc4 == 1;
  }
  param_2 = (uint)bVar10;
LAB_0040e49b:
  if (DAT_004dcf5c == 0) {
    iVar5 = *(int *)(DAT_004e7d30 + 0xe8 + uVar4 * 0x984);
  }
  else {
    iVar5 = *(int *)(DAT_004e7d30 + 0xe4 + uVar4 * 0x984);
  }
  if (iVar5 != 1) {
    iVar5 = FUN_00446300(uVar4,0,iVar8);
    iVar6 = FUN_0040e630(iVar5,param_1,param_3);
    if (iVar6 == 0) {
      *(undefined4 *)(DAT_004e6030 + 0x34 + iVar9) = 0;
    }
    else {
      FUN_00446720(param_1);
      puVar7 = (undefined4 *)FUN_004462a0(local_c,uVar4,0,iVar8);
      uVar1 = *puVar7;
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      FUN_004463f0(param_1,uVar4,param_2);
      iVar8 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar9) * 0xa9;
      *(undefined4 *)(iVar8 + 0x50) = uVar1;
      *(undefined4 *)(iVar8 + 0x54) = uVar2;
      *(undefined4 *)(iVar8 + 0x58) = uVar3;
      *(uint *)(DAT_004e6030 + 0x1c + iVar9) = uVar4;
      *(uint *)(DAT_004e6030 + 0x18 + iVar9) = uVar4;
      FUN_00407900(param_1,0);
      *(int *)(DAT_004e6030 + 0x20 + iVar9) = iVar5;
      *(int *)(DAT_004a87c0 + *(int *)(DAT_004e6030 + 0xc + iVar9) * 0x6c) = iVar5;
      *(int *)(DAT_004a87c0 + 4 + *(int *)(DAT_004e6030 + 0xc + iVar9) * 0x6c) = iVar5;
      FUN_004466a0(param_1);
      *(undefined4 *)(DAT_004e6030 + 0x34 + iVar9) = 1;
      iVar9 = FUN_0040a990(param_1);
      if (iVar9 != -1) {
        *(undefined4 *)(&DAT_004a888c + iVar9 * 0x24) = 0;
        return;
      }
    }
  }
  return;
}


