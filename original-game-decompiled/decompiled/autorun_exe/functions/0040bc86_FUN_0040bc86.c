
/* ==== FUN_0040bc86 @ 0040bc86 ==== 
 * signature: undefined __register FUN_0040bc86(int * param_1, int * param_2)
 * body: 0040bc86-0040bc87
 */

void FUN_0040bc86(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  byte *pbStack_11c;
  int iStack_118;
  undefined1 uStack_114;
  byte *pbStack_110;
  undefined1 uStack_10c;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_128 = &stack0xfffffffc;
  pbStack_11c = (byte *)0x0;
  iStack_8 = 0;
  pcStack_12c = thunk_FUN_00402e18;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  if (param_2 == (int *)0x0) {
    FUN_004033f0(&iStack_8,0x40bd74);
  }
  else {
    puStack_128 = &stack0xfffffffc;
    FUN_00402924(*param_2,abStack_108);
    FUN_00403578(&iStack_8,abStack_108);
  }
  iStack_118 = iStack_8;
  uStack_114 = 0xb;
  FUN_00402924(*param_1,abStack_108);
  pbStack_110 = abStack_108;
  uStack_10c = 4;
  piVar3 = &iStack_118;
  uVar2 = 1;
  FUN_00404738((undefined4 *)PTR_PTR_004103c0,(int *)&pbStack_11c);
  uVar1 = FUN_00408f48((int)&DAT_00405f6c,'\x01',pbStack_11c,uVar2,piVar3);
  FUN_00402e50(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_130 = FUN_0040bd66;
  FUN_00403358((int *)&pbStack_11c);
  FUN_00403358(&iStack_8);
  return;
}


