
/* ==== FUN_004461a0 @ 004461a0 ==== 
 * signature: undefined __cdecl FUN_004461a0(undefined4 * param_1, int param_2)
 * body: 004461a0-00446334
 */

void __cdecl FUN_004461a0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  pcStack_8 = FUN_0049ddf2;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 4);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    FUN_0042b7e0(param_1 + 1,(void *)(param_2 + 4),0,0xffffffff);
    local_4._0_1_ = 1;
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(iVar1 + 0x14);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    FUN_0042b7e0(param_1 + 5,(void *)(iVar1 + 0x14),0,0xffffffff);
    local_4._0_1_ = 2;
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(iVar1 + 0x24);
    if (*(int *)(iVar1 + 0x28) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28)) / 0x60;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    puVar3 = operator_new(iVar2 * 0x60);
    param_1[10] = puVar3;
    puVar3 = FUN_00443bc0(*(undefined4 **)(iVar1 + 0x28),*(undefined4 **)(iVar1 + 0x2c),puVar3);
    param_1[0xb] = puVar3;
    param_1[0xc] = puVar3;
    puVar3 = param_1 + 0xd;
    local_4 = CONCAT31(local_4._1_3_,3);
    *(undefined1 *)puVar3 = *(undefined1 *)(iVar1 + 0x34);
    FUN_004359f0(param_1 + 0xe);
    FUN_004359f0(param_1 + 0x12);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    puVar4 = (undefined4 *)FUN_00434d20(local_2c,(undefined4 *)(iVar1 + 0x48));
    uVar5 = *puVar4;
    uVar6 = puVar4[1];
    puVar7 = (undefined4 *)puVar4[2];
    uVar8 = puVar4[3];
    puVar4 = (undefined4 *)FUN_00434d20(local_1c,(undefined4 *)(iVar1 + 0x38));
    FUN_004441c0(&param_2,*puVar4,(undefined4 *)puVar4[1],(undefined4 *)puVar4[2],
                 (undefined4 *)puVar4[3],uVar5,uVar6,puVar7,uVar8,puVar3);
    uVar5 = *(undefined4 *)(iVar1 + 100);
    *param_1 = &PTR_FUN_004a063c;
    param_1[0x19] = uVar5;
    param_1[0x1a] = *(undefined4 *)(iVar1 + 0x68);
    param_1[0x1b] = *(undefined4 *)(iVar1 + 0x6c);
    *param_1 = &PTR_FUN_004a0648;
  }
  ExceptionList = local_c;
  return;
}


