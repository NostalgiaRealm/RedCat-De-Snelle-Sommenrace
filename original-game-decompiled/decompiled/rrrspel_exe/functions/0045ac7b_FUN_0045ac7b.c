
/* ==== FUN_0045ac7b @ 0045ac7b ==== 
 * signature: undefined __thiscall FUN_0045ac7b(void * this, int param_1)
 * body: 0045ac7b-0045aea7
 */

void __thiscall FUN_0045ac7b(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  undefined4 uVar5;
  undefined4 local_54 [8];
  undefined4 local_34 [8];
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  FUN_0045a8b2((int)this);
  iVar1 = FUN_00453460(&DAT_0050d0e0,param_1);
  local_8 = *(int *)(iVar1 + 0x9c);
  puVar2 = (undefined4 *)FUN_00453460(&DAT_0050d0e0,param_1);
  iVar1 = FUN_0045d100(puVar2);
  if (iVar1 == 1) {
    iVar1 = FUN_00453460(&DAT_0050d0e0,param_1);
    local_c = *(uint *)(iVar1 + 0x7c);
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_00453460(&DAT_0050d0e0,param_1);
    local_c = *(uint *)(iVar1 + 0x84);
  }
  else {
    iVar1 = FUN_00453460(&DAT_0050d0e0,param_1);
    FUN_0045d480((undefined4 *)(iVar1 + 0xa8));
    FUN_00465b80(s__s__d____corrupt_mesh_type__duri_0049eaf4);
  }
  FUN_0045a86e(this,local_c,local_8);
  for (local_10 = 0; local_10 < (int)local_c; local_10 = local_10 + 1) {
    puVar2 = (undefined4 *)FUN_00453460(&DAT_0050d0e0,param_1);
    iVar1 = FUN_0045d100(puVar2);
    if (iVar1 == 1) {
      puVar2 = local_34;
      uVar5 = 0x45ade3;
      iVar1 = local_10;
      pvVar3 = (void *)FUN_00453460(&DAT_0050d0e0,param_1);
      puVar2 = FUN_0045d510(pvVar3,puVar2,iVar1);
      puVar4 = (undefined4 *)&stack0xffffff7c;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_0045d1b0(this,local_10,in_stack_ffffff7c,in_stack_ffffff80,uVar5);
    }
    else {
      puVar2 = local_54;
      uVar5 = 0x45ae26;
      iVar1 = local_10;
      pvVar3 = (void *)FUN_00453460(&DAT_0050d0e0,param_1);
      puVar2 = FUN_0045d5b0(pvVar3,puVar2,iVar1);
      puVar4 = (undefined4 *)&stack0xffffff7c;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_0045d310(this,local_10,in_stack_ffffff7c,in_stack_ffffff80,uVar5);
    }
  }
  for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
    iVar1 = local_14;
    pvVar3 = (void *)FUN_00453460(&DAT_0050d0e0,param_1);
    uVar5 = FUN_0045d4b0(pvVar3,iVar1);
    FUN_0045d110(this,local_14,(short)uVar5);
  }
  FUN_0045c257(this);
  return;
}


