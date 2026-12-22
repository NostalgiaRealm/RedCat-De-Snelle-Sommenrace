
/* ==== FUN_004481e0 @ 004481e0 ==== 
 * signature: undefined __fastcall FUN_004481e0(undefined4 * param_1)
 * body: 004481e0-004483a0
 */

void __fastcall FUN_004481e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0045a934;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0045c360;
  local_4 = 0;
  puVar3 = param_1;
  if (*(char *)((int)param_1 + 0x2d) == '\0') {
    puVar1 = (undefined4 *)param_1[10];
    if (puVar1 != (undefined4 *)0x0) {
      local_4._0_1_ = 8;
      local_4._1_3_ = 0;
      FUN_004483b0((int)puVar1 + 0x5a);
      piVar2 = *(int **)((int)puVar1 + 0x25);
      local_4._0_1_ = 7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      local_4._0_1_ = 6;
      FUN_0044b660((int *)((int)puVar1 + 0x51));
      local_4 = CONCAT31(local_4._1_3_,5);
      FUN_00443980(puVar1);
      FUN_0044d596(puVar1);
    }
  }
  local_4._0_1_ = 9;
  FUN_004486f0((int)param_1 + 0xa2);
  local_4._0_1_ = 4;
  FUN_00443d70(*(int *)((int)param_1 + 0x96),*(int *)((int)param_1 + 0x9a));
  FUN_0044d596(*(LPVOID *)((int)param_1 + 0x96));
  *(undefined4 *)((int)param_1 + 0x96) = 0;
  *(undefined4 *)((int)param_1 + 0x9a) = 0;
  *(undefined4 *)((int)param_1 + 0x9e) = 0;
  local_4._0_1_ = 10;
  FUN_004486f0((int)param_1 + 0x82);
  local_4._0_1_ = 3;
  FUN_00443d70(*(int *)((int)param_1 + 0x76),*(int *)((int)param_1 + 0x7a));
  FUN_0044d596(*(LPVOID *)((int)param_1 + 0x76));
  *(undefined4 *)((int)param_1 + 0x76) = 0;
  *(undefined4 *)((int)param_1 + 0x7a) = 0;
  *(undefined4 *)((int)param_1 + 0x7e) = 0;
  local_4._0_1_ = 0xb;
  FUN_004486f0((int)param_1 + 0x62);
  local_4._0_1_ = 2;
  FUN_00443d70(*(int *)((int)param_1 + 0x56),*(int *)((int)param_1 + 0x5a));
  FUN_0044d596(*(LPVOID *)((int)param_1 + 0x56));
  *(undefined4 *)((int)param_1 + 0x56) = 0;
  *(undefined4 *)((int)param_1 + 0x5a) = 0;
  *(undefined4 *)((int)param_1 + 0x5e) = 0;
  iVar4 = (int)param_1 + 0x32;
  local_4._0_1_ = 0xc;
  FUN_004486f0((int)param_1 + 0x42);
  local_4._0_1_ = 1;
  FUN_00443d70(*(int *)((int)param_1 + 0x36),*(int *)((int)param_1 + 0x3a));
  FUN_0044d596(*(LPVOID *)((int)param_1 + 0x36));
  *(undefined4 *)((int)param_1 + 0x36) = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x3e) = 0;
  local_4 = (uint)local_4._1_3_ << 8;
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 9;
  }
  piVar2 = (int *)*piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  local_4 = 0xffffffff;
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 1;
  }
  piVar2 = (int *)*piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2,puVar3,iVar4);
  }
  ExceptionList = pvStack_c;
  return;
}


