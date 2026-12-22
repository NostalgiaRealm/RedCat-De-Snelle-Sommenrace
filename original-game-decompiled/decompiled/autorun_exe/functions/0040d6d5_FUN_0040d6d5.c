
/* ==== FUN_0040d6d5 @ 0040d6d5 ==== 
 * signature: undefined FUN_0040d6d5(void)
 * body: 0040d6d5-0040d6d7
 */

void FUN_0040d6d5(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    FUN_00404738((undefined4 *)PTR_PTR_0041046c,(int *)&puStack_8);
    piVar2 = FUN_00408f0c((int *)&DAT_0040b1f8,'\x01',puStack_8);
    FUN_00402e50(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040d749;
  pcStack_18 = (code *)0x40d741;
  FUN_00403358((int *)&puStack_8);
  return;
}


