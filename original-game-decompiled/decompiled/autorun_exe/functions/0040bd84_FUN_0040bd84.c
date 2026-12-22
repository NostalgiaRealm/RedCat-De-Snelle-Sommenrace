
/* ==== FUN_0040bd84 @ 0040bd84 ==== 
 * signature: undefined __register FUN_0040bd84(int * param_1, int * param_2)
 * body: 0040bd84-0040be18
 */

void FUN_0040bd84(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_FS_OFFSET;
  int iStack_12c;
  int iStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte local_108 [256];
  int local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_11c = thunk_FUN_00402e18;
  iStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_120;
  FUN_00402924(*param_1,local_108);
  FUN_00403578(param_2,local_108);
  iVar1 = FUN_00402a50(param_1,extraout_EDX,extraout_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00402a50(param_1,extraout_EDX_00,extraout_ECX_00);
    FUN_00402a50(piVar2,&local_8,extraout_ECX_01);
    if (local_8 != 0) {
      iStack_12c = *param_2;
      FUN_00403670(param_2,3);
    }
  }
  *in_FS_OFFSET = iStack_12c;
  FUN_00403358(&local_8);
  return;
}


