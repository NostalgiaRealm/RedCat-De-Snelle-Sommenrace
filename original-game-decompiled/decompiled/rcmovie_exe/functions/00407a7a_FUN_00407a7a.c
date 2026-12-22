
/* ==== FUN_00407a7a @ 00407a7a ==== 
 * signature: undefined4 __cdecl FUN_00407a7a(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00407a7a-00407bd4
 */

undefined4 __cdecl FUN_00407a7a(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *local_18;
  char *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  if ((param_4 != -1) && (iVar1 = FUN_00409a68(param_2,param_4,0), iVar1 != 0)) {
    return 0x3e9;
  }
  local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x2c))
                      (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0,param_3,&local_14,
                       &local_10,&local_18,&local_c,1);
  if (local_8 != 0) {
    FUN_00405a40(local_8);
    FUN_004017ca((byte *)s__s__d____error_locking_sound_buf_00430150);
  }
  if ((local_10 != 0) && (uVar2 = FUN_0041f30e(local_14,local_10,1,param_2), uVar2 != 1)) {
    return 0x3e9;
  }
  if ((local_c != 0) && (uVar2 = FUN_0041f30e(local_18,local_c,1,param_2), uVar2 != 1)) {
    return 0x3e9;
  }
  local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x4c))
                      (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),local_14,local_10,
                       local_18,local_c);
  if (local_8 != 0) {
    FUN_00405a40(local_8);
    FUN_004017ca((byte *)s__s__d____error_unlocking_sound_b_0043018c);
  }
  return 0;
}


