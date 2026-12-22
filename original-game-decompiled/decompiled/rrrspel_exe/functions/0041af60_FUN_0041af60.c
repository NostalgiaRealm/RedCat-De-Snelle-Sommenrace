
/* ==== FUN_0041af60 @ 0041af60 ==== 
 * signature: undefined __stdcall FUN_0041af60(void)
 * body: 0041af60-0041b063
 */

void FUN_0041af60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_004aa61c * 0x160;
  FUN_0044b6b0((void *)(DAT_004e7df0 + iVar3),
               *(undefined4 *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030),0,0x41a00000,0);
  iVar2 = *(int *)(DAT_004e747c + 0xc + *(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030) * 4);
  iVar1 = DAT_004e7d30 + 0x24 + iVar2 * 0x984;
  FUN_0044b4b0((void *)(DAT_004e7df0 + iVar3),*(undefined4 *)(DAT_004e7d30 + 0x24 + iVar2 * 0x984),
               *(float *)(iVar1 + 4) - -40.0,*(undefined4 *)(iVar1 + 8));
  FUN_0044b760(DAT_004e7df0 + iVar3);
  FUN_00419e90(5);
  FUN_0042ee10(s_FINISH_JUICHEN_0048d828,0);
  return;
}


