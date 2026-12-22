
/* ==== FUN_004431e0 @ 004431e0 ==== 
 * signature: undefined __cdecl FUN_004431e0(undefined4 * param_1, undefined4 * param_2)
 * body: 004431e0-004433ae
 */

void __cdecl FUN_004431e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  puVar1 = param_2;
  pcStack_8 = FUN_0049dc93;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    FUN_0042b7e0(param_1 + 1,param_2 + 1,0,0xffffffff);
    puVar3 = param_1 + 5;
    local_4._0_1_ = 1;
    *(undefined1 *)puVar3 = *(undefined1 *)(puVar1 + 5);
    FUN_0040b210(puVar3,'\0');
    FUN_0042b7e0(puVar3,puVar1 + 5,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,2);
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(puVar1 + 9);
    if (puVar1[10] == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)(puVar1[0xb] - puVar1[10]) / 0x60;
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    this = operator_new(iVar4 * 0x60);
    param_1[10] = this;
    puVar3 = (undefined4 *)puVar1[0xb];
    puVar5 = (undefined4 *)puVar1[10];
    param_2 = puVar3;
    if (puVar5 != puVar3) {
      do {
        local_4 = CONCAT31(local_4._1_3_,3);
        if (this != (void *)0x0) {
          FUN_00444ca0(this,puVar5);
          puVar3 = param_2;
        }
        puVar5 = puVar5 + 0x18;
        this = (void *)((int)this + 0x60);
      } while (puVar5 != puVar3);
    }
    param_1[0xb] = this;
    param_1[0xc] = this;
    puVar3 = param_1 + 0xd;
    local_4 = CONCAT31(local_4._1_3_,4);
    *(undefined1 *)puVar3 = *(undefined1 *)(puVar1 + 0xd);
    FUN_004359f0(param_1 + 0xe);
    FUN_004359f0(param_1 + 0x12);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    puVar2 = (undefined4 *)FUN_00434d20(local_2c,puVar1 + 0x12);
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    puVar5 = (undefined4 *)puVar2[2];
    uVar8 = puVar2[3];
    puVar2 = (undefined4 *)FUN_00434d20(local_1c,puVar1 + 0xe);
    FUN_004441c0(&param_2,*puVar2,(undefined4 *)puVar2[1],(undefined4 *)puVar2[2],
                 (undefined4 *)puVar2[3],uVar6,uVar7,puVar5,uVar8,puVar3);
    uVar6 = puVar1[0x19];
    *param_1 = &PTR_FUN_004a063c;
    param_1[0x19] = uVar6;
    param_1[0x1a] = puVar1[0x1a];
    param_1[0x1b] = puVar1[0x1b];
    param_1[0x1c] = puVar1[0x1c];
    param_1[0x1d] = puVar1[0x1d];
    *param_1 = &PTR_FUN_004a062c;
  }
  ExceptionList = local_c;
  return;
}


