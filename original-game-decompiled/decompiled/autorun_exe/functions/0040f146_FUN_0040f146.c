
/* ==== FUN_0040f146 @ 0040f146 ==== 
 * signature: undefined FUN_0040f146(void)
 * body: 0040f146-0040f147
 */

void FUN_0040f146(undefined *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *puStack_8;
  
  pcStack_10 = (code *)0x40f158;
  puStack_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004035b0((int)puStack_8);
  if (0 < iVar1) {
    FUN_0040f064(puStack_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f1a0;
  pcStack_14 = (code *)0x40f198;
  FUN_00403358((int *)&puStack_8);
  return;
}


