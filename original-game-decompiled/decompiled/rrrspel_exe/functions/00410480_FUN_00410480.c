
/* ==== FUN_00410480 @ 00410480 ==== 
 * signature: undefined __stdcall FUN_00410480(void)
 * body: 00410480-00410877
 */

void FUN_00410480(void)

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
  local_4 = (uint)(DAT_004dcf5c != 0);
  uVar7 = (uint)(DAT_004dcf5c == 0);
  if (0 < DAT_0048a770 / 2) {
    local_8 = 0;
    do {
      uVar1 = FUN_004468d0(((DAT_004dcf20 - DAT_004dcf24) - local_8) - 5);
      uVar2 = FUN_00471770();
      iVar3 = *(int *)(&DAT_0048a710 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_00471770();
      iVar5 = *(int *)(&DAT_0048a714 + ((int)uVar2 % 0xc) * 8);
      iVar3 = FUN_00414da0(iVar3,uVar1,0,uVar7,local_4,FUN_0040e780,FUN_0042ddd0,2);
      uVar8 = 0;
      iVar4 = FUN_00446300(uVar1,0,uVar7);
      FUN_00407510(iVar3,iVar5,iVar4,uVar8);
      FUN_0040a7c0(iVar3,1,0,uVar7,0);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar3 * 0xb0 + 0x34 + DAT_004e6030) = 0;
      local_8 = local_8 + 3;
    } while (iVar6 < DAT_0048a770 / 2);
  }
  iVar6 = 0;
  if (0 < DAT_0048a770 / 2) {
    local_8 = 0;
    do {
      uVar1 = FUN_00471770();
      iVar3 = *(int *)(&DAT_0048a710 + ((int)uVar1 % 0xc) * 8);
      uVar1 = FUN_00471770();
      iVar5 = *(int *)(&DAT_0048a714 + ((int)uVar1 % 0xc) * 8);
      uVar1 = FUN_004468d0(DAT_004dcf20 + DAT_004dcf24 + 5 + local_8);
      iVar3 = FUN_00414da0(iVar3,uVar1,0,uVar7,local_4,FUN_0040e780,FUN_0042ddd0,2);
      uVar8 = 0;
      iVar4 = FUN_00446300(uVar1,0,uVar7);
      FUN_00407510(iVar3,iVar5,iVar4,uVar8);
      FUN_0040a7c0(iVar3,1,0,uVar7,0);
      local_8 = local_8 + 3;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar3 * 0xb0 + 0x34 + DAT_004e6030) = 0;
    } while (iVar6 < DAT_0048a770 / 2);
  }
  uVar1 = (uint)(DAT_004dcf5c != 0);
  uVar7 = (uint)(DAT_004dcf5c == 0);
  local_8 = 0;
  if (0 < DAT_0048a774 / 2) {
    local_4 = 0;
    do {
      uVar2 = FUN_00471770();
      iVar6 = *(int *)(&DAT_0048a710 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_00471770();
      iVar3 = *(int *)(&DAT_0048a714 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_004468d0(((DAT_004dcf20 - DAT_004dcf24) - local_4) - 5);
      iVar6 = FUN_00414da0(iVar6,uVar2,0,uVar1,uVar7,FUN_0040e780,FUN_0042ddd0,2);
      uVar8 = 0;
      iVar5 = FUN_00446300(uVar2,0,uVar1);
      FUN_00407510(iVar6,iVar3,iVar5,uVar8);
      FUN_0040a7c0(iVar6,1,0,uVar1,0);
      *(undefined4 *)(iVar6 * 0xb0 + 0x34 + DAT_004e6030) = 0;
      local_4 = local_4 + 3;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_0048a774 / 2);
  }
  local_8 = 0;
  if (0 < DAT_0048a774 / 2) {
    local_4 = 0;
    do {
      uVar2 = FUN_00471770();
      iVar6 = *(int *)(&DAT_0048a710 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_00471770();
      iVar3 = *(int *)(&DAT_0048a714 + ((int)uVar2 % 0xc) * 8);
      uVar2 = FUN_004468d0(DAT_004dcf20 + DAT_004dcf24 + 5 + local_4);
      iVar6 = FUN_00414da0(iVar6,uVar2,0,uVar1,uVar7,FUN_0040e780,FUN_0042ddd0,2);
      uVar8 = 0;
      iVar5 = FUN_00446300(uVar2,0,uVar1);
      FUN_00407510(iVar6,iVar3,iVar5,uVar8);
      FUN_0040a7c0(iVar6,1,0,uVar1,0);
      *(undefined4 *)(iVar6 * 0xb0 + 0x34 + DAT_004e6030) = 0;
      local_4 = local_4 + 3;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_0048a774 / 2);
  }
  return;
}


