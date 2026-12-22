
/* ==== FUN_00415390 @ 00415390 ==== 
 * signature: undefined __stdcall FUN_00415390(void)
 * body: 00415390-004155f8
 */

void FUN_00415390(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *this;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  int local_2c;
  int local_20;
  int *local_1c;
  
  if (DAT_004dcf5c == 0) {
    bVar8 = DAT_004dcfc4 != 1;
  }
  else {
    bVar8 = DAT_004dcfc4 == 1;
  }
  uVar7 = (uint)bVar8;
  FUN_00415710();
  FUN_004159e0();
  FUN_004156b0();
  local_20 = 1;
  local_1c = &DAT_004a819c;
  piVar6 = &DAT_0048bc30;
  do {
    uVar2 = FUN_004468d0(DAT_004dcf20 - piVar6[2]);
    iVar3 = FUN_00446920(uVar2,uVar7,4);
    iVar1 = *piVar6;
    switch(iVar1) {
    case 0:
      local_2c = 7;
      break;
    case 1:
      local_2c = 9;
      break;
    case 2:
      local_2c = 8;
      break;
    default:
      local_2c = 10;
      break;
    case 4:
      local_2c = 0xb;
      break;
    case 5:
      local_2c = 0xc;
      break;
    case 6:
      local_2c = 0xd;
    }
    iVar4 = FUN_00414da0(iVar1,uVar2,iVar3,uVar7,1,FUN_0040dbe0,FUN_0042ddd0,3);
    iVar5 = FUN_00446300(uVar2,iVar3,uVar7);
    FUN_00407510(iVar4,local_2c,iVar5,iVar3);
    iVar5 = iVar4 * 0xb0;
    *(undefined4 *)(DAT_004e6030 + 0x38 + iVar5) = 0;
    FUN_00417d90(iVar1,iVar4);
    FUN_00445870(iVar4,*(undefined4 *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar5) * 0xa9 + 4)
                 ,4,0,0,0,0,0,0);
    iVar3 = FUN_00443db0((void *)(DAT_004e6030 + iVar5),4);
    FUN_004521f4(DAT_0050ce28 + iVar3 * 0xa9);
    *(undefined4 *)(DAT_004e6030 + 0x40 + iVar5) = 1;
    FUN_004361d0(&DAT_004e5ee8,local_20,iVar3);
    iVar3 = 1;
    this = (void *)FUN_004361f0(&DAT_004e5ee8,local_20);
    FUN_00438390(this,iVar3);
    piVar6[3] = iVar4;
    local_1c[-0xd] = iVar4;
    *local_1c = iVar1;
    piVar6[4] = 0;
    piVar6[5] = 0;
    FUN_004659d0(s_racer_car_added__object_nr_____d_0048bde0);
    local_1c = local_1c + 0x1b;
    piVar6 = piVar6 + 0x16;
    bVar8 = local_20 < 3;
    local_20 = local_20 + 1;
  } while (bVar8);
  return;
}


