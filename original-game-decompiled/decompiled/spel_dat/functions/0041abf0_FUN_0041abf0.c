
/* ==== FUN_0041abf0 @ 0041abf0 ==== 
 * signature: undefined __stdcall FUN_0041abf0(void)
 * body: 0041abf0-0041ada9
 */

void FUN_0041abf0(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  DAT_004cd140 = FUN_0046c950();
  DAT_004aa984 = DAT_005005b0;
  iVar2 = *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
  iVar1 = DAT_005304e8 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_0046ced0((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_005304e8 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) + 15.0,*(undefined4 *)(iVar1 + 8),unaff_ESI);
  FUN_0046d050((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_004aa984 * 0xc4),0,0x41a00000,0xc3160000);
  FUN_0046d150((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_004aa984 * 0xc4),0,0x41200000,0);
  FUN_0046d200(DAT_004cd140 * 0x160 + DAT_0050b4a0);
  FUN_0046cf80((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),0x3e7ae147);
  *(undefined4 *)(DAT_004cd140 * 0x160 + 0x7c + DAT_0050b4a0) = 0;
  DAT_004aa980 = 1;
  FUN_0041af80(1);
  return;
}


