
/* ==== FUN_0041a400 @ 0041a400 ==== 
 * signature: undefined __cdecl FUN_0041a400(int param_1)
 * body: 0041a400-0041a4f6
 */

void __cdecl FUN_0041a400(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00483730((byte *)s__init_temp_camera__illegal_camer_004aa834);
  }
  iVar1 = FUN_0046c950();
  (&DAT_004cd140)[param_1] = iVar1;
  FUN_0046d050((void *)(iVar1 * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_004cb710 * 0xc4),0,0x41f00000,0xc2b40000);
  FUN_0046d150((void *)((&DAT_004cd140)[param_1] * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_004cb710 * 0xc4),0,0,0);
  return;
}


