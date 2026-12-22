
/* ==== FUN_0040c81c @ 0040c81c ==== 
 * signature: undefined __register FUN_0040c81c(int * param_1, int * param_2)
 * body: 0040c81c-0040c868
 */

void FUN_0040c81c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  iVar1 = FUN_004035b0(local_8);
  FUN_0040d2c8(param_2,local_8,iVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040c870;
  pcStack_18 = (code *)0x40c868;
  FUN_00403358(&local_8);
  return;
}


