
/* ==== FUN_004325d0 @ 004325d0 ==== 
 * signature: undefined4 __cdecl FUN_004325d0(undefined4 * param_1)
 * body: 004325d0-00432711
 */

undefined4 __cdecl FUN_004325d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18 [2];
  undefined4 local_10;
  float local_c [3];
  
  iVar1 = param_1[5];
  puVar5 = (undefined4 *)
           FUN_00433400(local_18,param_1[6],param_1[1],(int)param_1[2] % (int)param_1[1],
                        (float)param_1[3],param_1[8]);
  uVar2 = *puVar5;
  uVar3 = puVar5[1];
  local_10 = puVar5[2];
  if (param_1[4] == -1) {
    puVar5 = (undefined4 *)
             FUN_00433400(local_c,param_1[6],param_1[1],(param_1[2] + 1) % (int)param_1[1],
                          (float)param_1[3],param_1[8]);
    local_24 = *puVar5;
    local_20 = puVar5[1];
    local_1c = puVar5[2];
  }
  iVar4 = param_1[2];
  param_1[2] = iVar4 + 1;
  if ((param_1[7] == 0) && (param_1[1] + -2 <= iVar4 + 1)) {
    *param_1 = 0;
    return 1;
  }
  FUN_00446e50((void *)(DAT_004e0498 + iVar1 * 0x160),uVar2,uVar3,local_10);
  if (param_1[4] != -1) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  FUN_00447070((void *)(DAT_004e0498 + iVar1 * 0x160),param_1[4],local_24,local_20,local_1c);
  return 0;
}


