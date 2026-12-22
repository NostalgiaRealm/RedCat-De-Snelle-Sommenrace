
/* ==== FUN_0040df98 @ 0040df98 ==== 
 * signature: undefined __register FUN_0040df98(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040df98-0040dfe3
 */

void FUN_0040df98(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00402e18;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_004064c0(param_4,&local_8);
  iVar1 = local_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0040dfeb;
  iStack_20 = 0x40dfe3;
  FUN_00403358(&local_8);
  return;
}


