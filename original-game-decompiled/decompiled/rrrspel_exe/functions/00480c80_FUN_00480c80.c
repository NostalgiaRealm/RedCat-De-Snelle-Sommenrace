
/* ==== FUN_00480c80 @ 00480c80 ==== 
 * signature: undefined __stdcall FUN_00480c80(void)
 * body: 00480c80-00480da1
 */

void FUN_00480c80(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_3d;
  undefined *local_3c;
  undefined1 local_38 [4];
  char *local_34;
  uint local_30;
  undefined4 local_2c;
  undefined **local_28 [3];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004820c0;
  local_c = ExceptionList;
  local_38[0] = local_3d;
  uVar3 = 0xffffffff;
  pcVar5 = "invalid string position";
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  local_34 = (char *)0x0;
  local_30 = 0;
  local_2c = 0;
  ExceptionList = &local_c;
  uVar2 = FUN_00436f30(local_38,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = "invalid string position";
    pcVar6 = local_34;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_34[uVar3] = '\0';
    local_30 = uVar3;
  }
  local_4 = 0;
  local_3c = &DAT_0051291c;
  FUN_00481600(local_28,&local_3c);
  local_4._0_1_ = 1;
  local_1c[0] = local_38[0];
  FUN_00436440(local_1c,'\0');
  FUN_00436be0(local_1c,local_38,0,0xffffffff);
  local_4 = (uint)local_4._1_3_ << 8;
  local_28[0] = &PTR_FUN_00484654;
  FUN_00481740(local_28,&DAT_004858b8);
  if (local_34 != (char *)0x0) {
    cVar1 = local_34[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_34[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_004717a0(local_34 + -1);
  }
  ExceptionList = local_c;
  return;
}


