
/* ==== FUN_004573b0 @ 004573b0 ==== 
 * signature: undefined4 * __thiscall FUN_004573b0(void * this, int param_1, int param_2)
 * body: 004573b0-00457639
 */

undefined4 * __thiscall FUN_004573b0(void *this,int param_1,int param_2)

{
  undefined1 *this_00;
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 local_359;
  byte local_358 [4];
  uint local_354;
  undefined1 local_350 [4];
  byte *local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined1 local_340 [4];
  byte *local_33c;
  void *local_330;
  undefined1 local_32c [16];
  undefined1 local_31c [16];
  byte local_30c [256];
  byte local_20c [512];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e28a;
  local_c = ExceptionList;
  this_00 = (undefined1 *)((int)this + 5);
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 4) = 0;
  *this_00 = local_359;
  local_330 = this;
  FUN_0040b210(this_00,'\0');
  local_4 = 0;
  *(undefined4 *)((int)this + 0x15) = 0;
  *(undefined4 *)((int)this + 0x19) = 0;
  *(undefined ***)this = &PTR_FUN_004a06ac;
  FUN_00483530((byte *)s___Getting_module_file_name_004be25c);
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_20c,0x1ff);
  FUN_00483530((byte *)s___Splitting_path_004be278);
  FUN_00491662(local_20c,local_358,local_30c,(byte *)0x0,(byte *)0x0);
  FUN_00483530((byte *)s___Creating_ini_file_name_004be28c);
  FUN_0040b210(local_340,'\0');
  uVar4 = 0xffffffff;
  pbVar6 = local_30c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar4 = ~uVar4 - 1;
  local_354 = uVar4;
  uVar2 = FUN_0040b320(local_340,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pbVar6 = local_30c;
    pbVar7 = local_33c;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar7 = pbVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar7 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
    }
    FUN_0040b300(local_340,uVar4);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0040b210(local_350,'\0');
  uVar4 = 0xffffffff;
  pbVar6 = local_358;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar4 = ~uVar4 - 1;
  local_354 = uVar4;
  uVar2 = FUN_0040b320(local_350,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pbVar6 = local_358;
    pbVar7 = local_34c;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar7 = pbVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar7 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
    }
    FUN_0040b300(local_350,uVar4);
  }
  local_4._0_1_ = 2;
  puVar3 = FUN_00454570(local_31c,local_350,(int)local_340);
  local_4._0_1_ = 3;
  puVar3 = FUN_00454570(local_32c,puVar3,param_1);
  local_4._0_1_ = 4;
  FUN_0042b7e0(this_00,puVar3,0,0xffffffff);
  local_4._0_1_ = 3;
  FUN_0040b210(local_32c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0040b210(local_31c,'\x01');
  if (local_34c != (byte *)0x0) {
    bVar1 = local_34c[-1];
    if ((bVar1 == 0) || (bVar1 == 0xff)) {
      FUN_0048f970(local_34c + -1);
    }
    else {
      local_34c[-1] = bVar1 - 1;
    }
  }
  local_34c = (byte *)0x0;
  local_348 = 0;
  local_344 = 0;
  local_4 = local_4 & 0xffffff00;
  if (local_33c != (byte *)0x0) {
    bVar1 = local_33c[-1];
    if ((bVar1 == 0) || (bVar1 == 0xff)) {
      FUN_0048f970(local_33c + -1);
    }
    else {
      local_33c[-1] = bVar1 - 1;
    }
  }
  FUN_00483530((byte *)s___Created_ini_file_name__s_004be2a8);
  FUN_00483530((byte *)s___Performing_section_read_004be2c4);
  uVar2 = FUN_004576a0(this,param_2);
  *(char *)((int)this + 4) = (char)uVar2;
  ExceptionList = local_c;
  return this;
}


