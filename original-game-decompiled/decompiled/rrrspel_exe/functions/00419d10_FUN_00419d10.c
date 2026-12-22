
/* ==== FUN_00419d10 @ 00419d10 ==== 
 * signature: undefined __cdecl FUN_00419d10(int param_1)
 * body: 00419d10-00419e80
 */

void __cdecl FUN_00419d10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00465b80(s__init_topview_camera__illegal_ca_0048cd14);
  }
  iVar3 = FUN_0044af10();
  iVar1 = DAT_004dd320;
  (&DAT_004aa608)[param_1] = iVar3;
  iVar2 = *(int *)(iVar1 * 0xb0 + 8 + DAT_004e6030);
  iVar1 = DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_0044b4b0((void *)(iVar3 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) - -15.0,*(undefined4 *)(iVar1 + 8));
  FUN_0044b5b0((void *)((&DAT_004aa608)[param_1] * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030),0x42c80000,0x41700000,0);
  FUN_0044b6b0((void *)((&DAT_004aa608)[param_1] * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030),0,0x41700000,0);
  return;
}


