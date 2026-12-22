
/* ==== FUN_004724a0 @ 004724a0 ==== 
 * signature: undefined __cdecl FUN_004724a0(undefined1 * param_1, uint param_2, uint param_3, undefined * param_4)
 * body: 004724a0-00472644
 */

void __cdecl FUN_004724a0(undefined1 *param_1,uint param_2,uint param_3,undefined *param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *local_100;
  int *local_fc;
  undefined4 *local_f8;
  int local_f4;
  int local_f0 [30];
  undefined4 local_78 [30];
  
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
  local_100 = param_1 + (param_2 - 1) * param_3;
  local_fc = local_f0;
  local_f8 = local_78;
  local_f4 = 0;
LAB_004724f4:
  uVar1 = (uint)((int)local_100 - (int)param_1) / param_3 + 1;
  if (8 < uVar1) {
    FUN_004726b0(param_1 + (uVar1 >> 1) * param_3,param_1,param_3);
    puVar4 = local_100 + param_3;
    puVar3 = param_1;
LAB_0047256e:
    puVar3 = puVar3 + param_3;
    if (puVar3 <= local_100) goto code_r0x00472578;
    goto LAB_00472588;
  }
  FUN_00472650(param_1,local_100,param_3,param_4);
  goto LAB_00472515;
code_r0x00472578:
  iVar2 = (*(code *)param_4)(puVar3,param_1);
  if (iVar2 < 1) goto LAB_0047256e;
LAB_00472588:
  do {
    puVar4 = puVar4 + -param_3;
    if (puVar4 <= param_1) break;
    iVar2 = (*(code *)param_4)(puVar4,param_1);
  } while (-1 < iVar2);
  if (puVar3 <= puVar4) {
    FUN_004726b0(puVar3,puVar4,param_3);
    goto LAB_0047256e;
  }
  FUN_004726b0(param_1,puVar4,param_3);
  if ((int)(puVar4 + (-1 - (int)param_1)) < (int)local_100 - (int)puVar3) {
    if (puVar3 < local_100) {
      *local_f8 = puVar3;
      *local_fc = (int)local_100;
      local_f4 = local_f4 + 1;
      local_f8 = local_f8 + 1;
      local_fc = local_fc + 1;
    }
    if (param_1 + param_3 < puVar4) {
      local_100 = puVar4 + -param_3;
      goto LAB_004724f4;
    }
  }
  else {
    if (param_1 + param_3 < puVar4) {
      *local_f8 = param_1;
      *local_fc = (int)puVar4 - param_3;
      local_f4 = local_f4 + 1;
      local_f8 = local_f8 + 1;
      local_fc = local_fc + 1;
    }
    param_1 = puVar3;
    if (puVar3 < local_100) goto LAB_004724f4;
  }
LAB_00472515:
  local_f4 = local_f4 + -1;
  local_f8 = local_f8 + -1;
  local_fc = local_fc + -1;
  if (local_f4 < 0) {
    return;
  }
  local_100 = (undefined1 *)*local_fc;
  param_1 = (undefined1 *)*local_f8;
  goto LAB_004724f4;
}


