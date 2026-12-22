
/* ==== FUN_00415040 @ 00415040 ==== 
 * signature: undefined __stdcall FUN_00415040(void)
 * body: 00415040-004151bf
 */

void FUN_00415040(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int local_10;
  uint local_c;
  int *local_8;
  
  if (DAT_004d5824 == 0) {
    bVar7 = DAT_004d588c != 1;
  }
  else {
    bVar7 = DAT_004d588c == 1;
  }
  local_c = (uint)bVar7;
  FUN_004152d0();
  FUN_004155a0();
  FUN_00415270();
  local_8 = &DAT_004a0a5c;
  piVar6 = &DAT_00484b60;
  do {
    uVar2 = FUN_00442c30(DAT_004d57e8 - piVar6[2]);
    iVar3 = FUN_00442c80(uVar2,local_c,4);
    iVar1 = *piVar6;
    switch(iVar1) {
    case 0:
      local_10 = 7;
      break;
    case 1:
      local_10 = 9;
      break;
    case 2:
      local_10 = 8;
      break;
    default:
      local_10 = 10;
      break;
    case 4:
      local_10 = 0xb;
      break;
    case 5:
      local_10 = 0xc;
      break;
    case 6:
      local_10 = 0xd;
    }
    iVar4 = FUN_00414a80(iVar1,uVar2,iVar3,local_c,1,FUN_0040daa0,FUN_0042d640,3);
    iVar5 = FUN_00442670(uVar2,iVar3,local_c);
    FUN_00407450(iVar4,local_10,iVar5,iVar3);
    *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar4 * 0xb0) = 0;
    FUN_004178d0(iVar1,iVar4);
    *(undefined4 *)(DAT_004de6c8 + 0x40 + iVar4 * 0xb0) = 1;
    piVar6[3] = iVar4;
    local_8[-0xd] = iVar4;
    piVar6[4] = 0;
    *local_8 = iVar1;
    piVar6[5] = 0;
    FUN_00461040(s_racer_car_added__object_nr_____d_00484d10);
    local_8 = local_8 + 0x1b;
    piVar6 = piVar6 + 0x16;
  } while ((int)local_8 < 0x4a0ba0);
  return;
}


