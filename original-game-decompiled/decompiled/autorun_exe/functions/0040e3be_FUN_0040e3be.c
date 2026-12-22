
/* ==== FUN_0040e3be @ 0040e3be ==== 
 * signature: undefined FUN_0040e3be(void)
 * body: 0040e3be-0040e3bf
 */

void FUN_0040e3be(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_00402e18;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_00406e50(&iStack_8);
  iVar1 = iStack_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0040e41a;
  iStack_20 = 0x40e412;
  FUN_00403358(&iStack_8);
  return;
}


