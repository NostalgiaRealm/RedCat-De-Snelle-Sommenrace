
/* ==== FUN_0040d2c5 @ 0040d2c5 ==== 
 * signature: undefined __register FUN_0040d2c5(int * param_1, undefined4 param_2, int param_3)
 * body: 0040d2c5-0040d2c7
 */

void FUN_0040d2c5(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_8 = param_2;
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      FUN_00404738((undefined4 *)PTR_PTR_004103d8,(int *)&puStack_c);
      piVar2 = FUN_00408f0c((int *)&DAT_0040b250,'\x01',puStack_c);
      FUN_00402e50(piVar2);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040d33c;
  pcStack_1c = (code *)0x40d334;
  FUN_00403358((int *)&puStack_c);
  return;
}


