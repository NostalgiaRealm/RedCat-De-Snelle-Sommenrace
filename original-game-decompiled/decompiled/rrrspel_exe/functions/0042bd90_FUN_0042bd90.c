
/* ==== FUN_0042bd90 @ 0042bd90 ==== 
 * signature: undefined __stdcall FUN_0042bd90(void)
 * body: 0042bd90-0042be18
 */

void FUN_0042bd90(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_004e6030 + DAT_004dd320 * 0xb0;
  uVar1 = *(undefined4 *)(iVar2 + 0x20);
  if (DAT_00494d80 == -1) {
    FUN_00407510(DAT_004dd320,0,uVar1,0);
    iVar2 = DAT_004e6030 + DAT_004dd320 * 0xb0;
    DAT_00494d80 = *(int *)(iVar2 + 0xc);
  }
  *(undefined4 *)(DAT_004a87c0 + *(int *)(iVar2 + 0xc) * 0x6c) = uVar1;
  *(undefined4 *)(DAT_004dd320 * 0xb0 + 0x38 + DAT_004e6030) = 0;
  DAT_004dd35c = 1;
  return;
}


