
/* ==== FUN_004546b5 @ 004546b5 ==== 
 * signature: undefined4 * __cdecl FUN_004546b5(undefined4 * param_1, undefined4 * param_2)
 * body: 004546b5-004547a6
 */

undefined4 * __cdecl FUN_004546b5(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_b0 [16];
  int local_70;
  undefined1 local_6c [16];
  undefined4 local_5c [16];
  int local_1c;
  float local_18;
  undefined4 local_14 [4];
  
  FUN_0044db10(local_b0);
  FUN_0044db10(local_5c);
  puVar1 = local_b0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    puVar1 = puVar1 + 1;
  }
  FUN_004548ef(local_b0,(int)local_6c,&local_18);
  for (local_70 = 0; local_70 < 4; local_70 = local_70 + 1) {
    for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
      local_14[local_1c] = 0;
    }
    local_14[local_70] = 0x3f800000;
    FUN_004547a7(local_b0,(int)local_6c,(int)local_14);
    for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
      puVar1 = (undefined4 *)FUN_00455190(local_5c,local_1c,local_70);
      *puVar1 = local_14[local_1c];
    }
  }
  puVar1 = local_5c;
  puVar3 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


