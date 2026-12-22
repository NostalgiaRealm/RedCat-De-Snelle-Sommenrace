
/* ==== FUN_0040ce15 @ 0040ce15 ==== 
 * signature: undefined __register FUN_0040ce15(int param_1, int param_2, int * param_3)
 * body: 0040ce15-0040ce17
 */

void FUN_0040ce15(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *pbStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, *(int *)(param_1 + 0x10) <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&pbStack_8);
    FUN_0040c154(param_1,pbStack_8,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  FUN_004033f0(param_3,*(int *)(*(int *)(param_1 + 0xc) + param_2 * 8));
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040ce80;
  pcStack_1c = (code *)0x40ce78;
  FUN_00403358((int *)&pbStack_8);
  return;
}


