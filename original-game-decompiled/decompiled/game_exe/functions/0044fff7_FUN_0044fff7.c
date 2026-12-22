
/* ==== FUN_0044fff7 @ 0044fff7 ==== 
 * signature: undefined __cdecl FUN_0044fff7(void * param_1, int param_2, int param_3)
 * body: 0044fff7-0045013e
 */

void __cdecl FUN_0044fff7(void *param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = -1;
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    iVar1 = *(int *)(param_2 + local_10 * 4);
    local_8 = *(float *)(param_3 + iVar1 * 4);
    *(undefined4 *)(param_3 + iVar1 * 4) = *(undefined4 *)(param_3 + local_10 * 4);
    if (local_c < 0) {
      if (local_8 != 0.0) {
        local_c = local_10;
      }
    }
    else {
      for (local_18 = local_c; local_18 <= local_10 + -1; local_18 = local_18 + 1) {
        pfVar2 = (float *)FUN_0044e5c0(param_1,local_10,local_18);
        local_8 = local_8 - *pfVar2 * *(float *)(param_3 + local_18 * 4);
      }
    }
    *(float *)(param_3 + local_10 * 4) = local_8;
  }
  for (local_10 = 3; -1 < local_10; local_10 = local_10 + -1) {
    local_8 = *(float *)(param_3 + local_10 * 4);
    local_18 = local_10;
    while (local_18 = local_18 + 1, local_18 < 4) {
      pfVar2 = (float *)FUN_0044e5c0(param_1,local_10,local_18);
      local_8 = local_8 - *pfVar2 * *(float *)(param_3 + local_18 * 4);
    }
    pfVar2 = (float *)FUN_0044e5c0(param_1,local_10,local_10);
    *(float *)(param_3 + local_10 * 4) = local_8 / *pfVar2;
  }
  return;
}


