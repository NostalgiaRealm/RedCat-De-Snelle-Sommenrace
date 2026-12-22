
/* ==== FUN_0040c8ad @ 0040c8ad ==== 
 * signature: undefined __register FUN_0040c8ad(int * param_1, char * param_2)
 * body: 0040c8ad-0040c8af
 */

void FUN_0040c8ad(int *param_1,char *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0040350c(&iStack_8,param_2);
  (**(code **)(*param_1 + 0x2c))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040c8fa;
  pcStack_18 = (code *)0x40c8f2;
  FUN_00403358(&iStack_8);
  return;
}


