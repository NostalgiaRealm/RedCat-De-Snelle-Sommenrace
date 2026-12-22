
/* ==== FUN_004090fb @ 004090fb ==== 
 * signature: undefined FUN_004090fb(void)
 * body: 004090fb-004090fb
 */

void FUN_004090fb(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  int *piVar2;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  byte *pbStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  int iStack_8;
  
  puStack_34 = &stack0xfffffffc;
  pbStack_24 = (byte *)0x0;
  iStack_8 = 0;
  pcStack_38 = thunk_FUN_00402e18;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_3c;
  if (param_1 == 0) {
    FUN_00404738((undefined4 *)PTR_PTR_00410424,&iStack_8);
  }
  else {
    puStack_34 = &stack0xfffffffc;
    FUN_004033f0(&iStack_8,param_1);
  }
  iStack_20 = iStack_8;
  uStack_1c = 0xb;
  uStack_14 = 0xb;
  uStack_c = 0;
  piVar2 = &iStack_20;
  uVar1 = 2;
  uStack_18 = param_2;
  uStack_10 = param_3;
  FUN_00404738((undefined4 *)PTR_PTR_00410458,(int *)&pbStack_24);
  FUN_00408f48((int)&DAT_00406190,'\x01',pbStack_24,uVar1,piVar2);
  *in_FS_OFFSET = uVar1;
  pcStack_3c = FUN_0040919f;
  FUN_00403358((int *)&pbStack_24);
  FUN_00403358(&iStack_8);
  return;
}


