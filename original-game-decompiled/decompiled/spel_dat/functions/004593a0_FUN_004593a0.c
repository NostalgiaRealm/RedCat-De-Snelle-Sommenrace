
/* ==== FUN_004593a0 @ 004593a0 ==== 
 * signature: undefined1 * __thiscall FUN_004593a0(void * this, undefined1 * param_1, uint param_2, uint param_3)
 * body: 004593a0-0045955e
 */

undefined1 * __thiscall FUN_004593a0(void *this,undefined1 *param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 local_4c [4];
  undefined4 *local_48;
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e50c;
  local_c = ExceptionList;
  local_3c[0] = (undefined1)param_3;
  ExceptionList = &local_c;
  FUN_0040b210(local_3c,'\0');
  local_4c[0] = (undefined1)param_3;
  local_4 = 0;
  FUN_0040b210(local_4c,'\0');
  uVar6 = 0xffffffff;
  pcVar9 = (char *)&DAT_004be828;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar2 = FUN_0040b320(local_4c,uVar6,'\x01');
  if ((char)uVar2 != '\0') {
    puVar8 = &DAT_004be828;
    puVar10 = local_48;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    FUN_0040b300(local_4c,uVar6);
  }
  local_4._0_1_ = 1;
  iVar3 = FUN_00459350(this,param_3);
  iVar3 = FUN_00457d60(iVar3);
  iVar4 = FUN_004592e0(this,param_2);
  puVar5 = (undefined1 *)FUN_00457ed0(iVar4);
  puVar5 = FUN_00454570(local_1c,puVar5,iVar3);
  local_4._0_1_ = 2;
  puVar5 = FUN_00454570(local_2c,puVar5,(int)local_4c);
  local_4._0_1_ = 3;
  FUN_0042b7e0(local_3c,puVar5,0,0xffffffff);
  local_4._0_1_ = 2;
  FUN_0040b210(local_2c,'\x01');
  local_4._0_1_ = 1;
  FUN_0040b210(local_1c,'\x01');
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_48 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_48 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)((int)local_48 + -1));
    }
    else {
      *(char *)((int)local_48 + -1) = cVar1 + -1;
    }
  }
  FUN_00483530((byte *)s____________s_004be830);
  *param_1 = local_3c[0];
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0042b7e0(param_1,local_3c,0,0xffffffff);
  if (local_38 != 0) {
    cVar1 = *(char *)(local_38 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(local_38 + -1));
    }
    else {
      *(char *)(local_38 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return param_1;
}


