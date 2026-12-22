
/* ==== FUN_00410210 @ 00410210 ==== 
 * signature: undefined __stdcall FUN_00410210(void)
 * body: 00410210-00410607
 */

void FUN_00410210(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int local_8;
  uint local_4;
  
  iVar6 = 0;
  local_4 = (uint)(DAT_004d5824 != 0);
  uVar7 = (uint)(DAT_004d5824 == 0);
  if (0 < DAT_004836e0 / 2) {
    local_8 = 0;
    do {
      uVar1 = FUN_00442c30(((DAT_004d57e8 - DAT_004d57ec) - local_8) - 5);
      uVar2 = FUN_0046cd00();
      iVar3 = *(int *)(&DAT_00483680 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_0046cd00();
      iVar5 = *(int *)(&DAT_00483684 + ((int)uVar2 % 0xc) * 8);
      iVar3 = FUN_00414a80(iVar3,uVar1,0,uVar7,local_4,FUN_0040e5e0,FUN_0042d640,2);
      uVar8 = 0;
      iVar4 = FUN_00442670(uVar1,0,uVar7);
      FUN_00407450(iVar3,iVar5,iVar4,uVar8);
      FUN_0040a6c0(iVar3,1,0,uVar7,0);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar3 * 0xb0 + 0x34 + DAT_004de6c8) = 0;
      local_8 = local_8 + 3;
    } while (iVar6 < DAT_004836e0 / 2);
  }
  iVar6 = 0;
  if (0 < DAT_004836e0 / 2) {
    local_8 = 0;
    do {
      uVar1 = FUN_0046cd00();
      iVar3 = *(int *)(&DAT_00483680 + ((int)uVar1 % 0xc) * 8);
      uVar1 = FUN_0046cd00();
      iVar5 = *(int *)(&DAT_00483684 + ((int)uVar1 % 0xc) * 8);
      uVar1 = FUN_00442c30(DAT_004d57e8 + DAT_004d57ec + 5 + local_8);
      iVar3 = FUN_00414a80(iVar3,uVar1,0,uVar7,local_4,FUN_0040e5e0,FUN_0042d640,2);
      uVar8 = 0;
      iVar4 = FUN_00442670(uVar1,0,uVar7);
      FUN_00407450(iVar3,iVar5,iVar4,uVar8);
      FUN_0040a6c0(iVar3,1,0,uVar7,0);
      local_8 = local_8 + 3;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar3 * 0xb0 + 0x34 + DAT_004de6c8) = 0;
    } while (iVar6 < DAT_004836e0 / 2);
  }
  uVar1 = (uint)(DAT_004d5824 != 0);
  uVar7 = (uint)(DAT_004d5824 == 0);
  local_8 = 0;
  if (0 < DAT_004836e4 / 2) {
    local_4 = 0;
    do {
      uVar2 = FUN_0046cd00();
      iVar6 = *(int *)(&DAT_00483680 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_0046cd00();
      iVar3 = *(int *)(&DAT_00483684 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_00442c30(((DAT_004d57e8 - DAT_004d57ec) - local_4) - 5);
      iVar6 = FUN_00414a80(iVar6,uVar2,0,uVar1,uVar7,FUN_0040e5e0,FUN_0042d640,2);
      uVar8 = 0;
      iVar5 = FUN_00442670(uVar2,0,uVar1);
      FUN_00407450(iVar6,iVar3,iVar5,uVar8);
      FUN_0040a6c0(iVar6,1,0,uVar1,0);
      *(undefined4 *)(iVar6 * 0xb0 + 0x34 + DAT_004de6c8) = 0;
      local_4 = local_4 + 3;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_004836e4 / 2);
  }
  local_8 = 0;
  if (0 < DAT_004836e4 / 2) {
    local_4 = 0;
    do {
      uVar2 = FUN_0046cd00();
      iVar6 = *(int *)(&DAT_00483680 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_0046cd00();
      iVar3 = *(int *)(&DAT_00483684 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_00442c30(DAT_004d57e8 + DAT_004d57ec + 5 + local_4);
      iVar6 = FUN_00414a80(iVar6,uVar2,0,uVar1,uVar7,FUN_0040e5e0,FUN_0042d640,2);
      uVar8 = 0;
      iVar5 = FUN_00442670(uVar2,0,uVar1);
      FUN_00407450(iVar6,iVar3,iVar5,uVar8);
      FUN_0040a6c0(iVar6,1,0,uVar1,0);
      *(undefined4 *)(iVar6 * 0xb0 + 0x34 + DAT_004de6c8) = 0;
      local_4 = local_4 + 3;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_004836e4 / 2);
  }
  return;
}


