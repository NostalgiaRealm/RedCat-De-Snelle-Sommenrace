
/* ==== FUN_0041a3c0 @ 0041a3c0 ==== 
 * signature: undefined __stdcall FUN_0041a3c0(void)
 * body: 0041a3c0-0041a57d
 */

void FUN_0041a3c0(void)

{
  int iVar1;
  int iVar2;
  
  DAT_004aa608 = FUN_0044af10();
  DAT_0048cdec = DAT_004dd320;
  iVar2 = *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030);
  iVar1 = DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_0044b4b0((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) - -15.0,*(undefined4 *)(iVar1 + 8));
  FUN_0044b5b0((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_0048cdec * 0xb0 + 8 + DAT_004e6030),0,0x41a00000,0xc3160000);
  FUN_0044b6b0((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_0048cdec * 0xb0 + 8 + DAT_004e6030),0,0x41200000,0);
  FUN_0044b760(DAT_004aa608 * 0x160 + DAT_004e7df0);
  FUN_0044b500((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),0x3dfae147);
  *(undefined4 *)(DAT_004aa608 * 0x160 + DAT_004e7df0 + 0x7c) = 0;
  DAT_0048cde8 = 1;
  FUN_0041a750(1);
  return;
}


