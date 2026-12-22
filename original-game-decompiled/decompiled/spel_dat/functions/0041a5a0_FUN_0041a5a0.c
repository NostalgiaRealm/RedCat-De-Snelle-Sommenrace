
/* ==== FUN_0041a5a0 @ 0041a5a0 ==== 
 * signature: undefined __cdecl FUN_0041a5a0(int param_1)
 * body: 0041a5a0-0041a70f
 */

void __cdecl FUN_0041a5a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_ESI;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00483730((byte *)s__init_topview_camera__illegal_ca_004aa8ac);
  }
  iVar4 = FUN_0046c950();
  iVar3 = DAT_005304e8;
  iVar1 = DAT_005005b0;
  (&DAT_004cd140)[param_1] = iVar4;
  iVar2 = *(int *)(DAT_00509728 + 0xc + iVar1 * 0xc4);
  iVar1 = iVar3 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_0046ced0((void *)(iVar4 * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(iVar3 + iVar2 + 0x50 + iVar2 * 0xa8),*(float *)(iVar1 + 4) + 15.0,
               *(undefined4 *)(iVar1 + 8),unaff_ESI);
  FUN_0046d050((void *)((&DAT_004cd140)[param_1] * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4),0x42c80000,0x41700000,0);
  FUN_0046d150((void *)((&DAT_004cd140)[param_1] * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4),0,0x41700000,0);
  return;
}


