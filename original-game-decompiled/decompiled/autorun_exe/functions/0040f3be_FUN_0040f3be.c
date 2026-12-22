
/* ==== FUN_0040f3be @ 0040f3be ==== 
 * signature: undefined FUN_0040f3be(void)
 * body: 0040f3be-0040f3bf
 */

void FUN_0040f3be(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  byte bVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined *puStack_4;
  
  bVar1 = (byte)param_1;
  param_3 = param_3 + 1;
  *(char *)(unaff_EBP + 0x550000ff) = *(char *)(unaff_EBP + 0x550000ff) + (char)param_2;
  puStack_4 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_24 = thunk_FUN_00402c10;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00404738(&PTR_DAT_0040f3c0,(int *)&puStack_4);
  FUN_0040f1b0(puStack_4,
               CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar1 / 0x14,bVar1))
                              >> 8),bVar1 % 0x14),param_2,param_5,param_3);
  *in_FS_OFFSET = param_5;
  FUN_0040f42c();
  return;
}


