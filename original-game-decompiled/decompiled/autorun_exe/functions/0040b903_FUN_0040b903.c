
/* ==== FUN_0040b903 @ 0040b903 ==== 
 * signature: undefined FUN_0040b903(void)
 * body: 0040b903-0040b903
 */

void FUN_0040b903(int *param_1,int param_2)

{
  code *pcVar1;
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
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[2] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,&iStack_8);
    (**(code **)(*param_1 + 4))(*param_1,iStack_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  param_1[2] = param_1[2] + -1;
  if (param_2 < param_1[2]) {
    FUN_00402664((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040b97d;
  pcStack_18 = (code *)0x40b975;
  FUN_00403358(&iStack_8);
  return;
}


