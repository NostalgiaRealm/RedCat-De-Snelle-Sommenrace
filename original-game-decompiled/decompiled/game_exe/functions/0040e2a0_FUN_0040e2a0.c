
/* ==== FUN_0040e2a0 @ 0040e2a0 ==== 
 * signature: undefined __cdecl FUN_0040e2a0(int param_1, uint param_2, int param_3)
 * body: 0040e2a0-0040e4bb
 */

void __cdecl FUN_0040e2a0(int param_1,uint param_2,int param_3)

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
  
  uVar4 = FUN_00442c30(param_2);
  iVar9 = param_1 * 0xb0;
  if (*(int *)(DAT_004de6c8 + 0xc + iVar9) == -1) {
    return;
  }
  iVar8 = *(int *)(DAT_004de6c8 + 0x28 + iVar9);
  if (iVar8 == 0) {
    if (DAT_004d5824 == 0) {
      param_2 = (uint)(DAT_004d588c == 1);
      goto LAB_0040e33b;
    }
    bVar10 = DAT_004d588c != 1;
  }
  else {
    if (iVar8 != 1) goto LAB_0040e33b;
    if (DAT_004d5824 == 0) {
      param_2 = (uint)(DAT_004d588c != 1);
      goto LAB_0040e33b;
    }
    bVar10 = DAT_004d588c == 1;
  }
  param_2 = (uint)bVar10;
LAB_0040e33b:
  if (DAT_004d5824 == 0) {
    iVar5 = *(int *)(DAT_004e03c8 + 0xe8 + uVar4 * 0x184);
  }
  else {
    iVar5 = *(int *)(DAT_004e03c8 + 0xe4 + uVar4 * 0x184);
  }
  if (iVar5 != 1) {
    iVar5 = FUN_00442670(uVar4,0,iVar8);
    iVar6 = FUN_0040e4c0(iVar5,param_1,param_3);
    if (iVar6 == 0) {
      *(undefined4 *)(DAT_004de6c8 + 0x34 + iVar9) = 0;
    }
    else {
      FUN_00442a80(param_1);
      puVar7 = (undefined4 *)FUN_00442610(local_c,uVar4,0,iVar8);
      uVar1 = *puVar7;
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      FUN_00442750(param_1,uVar4,param_2);
      iVar8 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar9) * 0xa9;
      *(undefined4 *)(iVar8 + 0x50) = uVar1;
      *(undefined4 *)(iVar8 + 0x54) = uVar2;
      *(undefined4 *)(iVar8 + 0x58) = uVar3;
      *(uint *)(DAT_004de6c8 + 0x1c + iVar9) = uVar4;
      *(uint *)(DAT_004de6c8 + 0x18 + iVar9) = uVar4;
      FUN_00407840(param_1,0);
      *(int *)(DAT_004de6c8 + 0x20 + iVar9) = iVar5;
      *(int *)(DAT_004a1080 + *(int *)(DAT_004de6c8 + 0xc + iVar9) * 0x6c) = iVar5;
      *(int *)(DAT_004a1080 + 4 + *(int *)(DAT_004de6c8 + 0xc + iVar9) * 0x6c) = iVar5;
      FUN_00442a00(param_1);
      *(undefined4 *)(DAT_004de6c8 + 0x34 + iVar9) = 1;
      iVar9 = FUN_0040a890(param_1);
      if (iVar9 != -1) {
        *(undefined4 *)(&DAT_004a114c + iVar9 * 0x24) = 0;
        return;
      }
    }
  }
  return;
}


