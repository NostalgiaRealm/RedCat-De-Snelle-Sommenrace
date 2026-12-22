
/* ==== FUN_00419b70 @ 00419b70 ==== 
 * signature: undefined __cdecl FUN_00419b70(int param_1)
 * body: 00419b70-00419c67
 */

void __cdecl FUN_00419b70(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00465b80(s__init_temp_camera__illegal_camer_0048cc9c);
  }
  iVar1 = FUN_0044af10();
  (&DAT_004aa608)[param_1] = iVar1;
  FUN_0044b5b0((void *)(iVar1 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_004a90a8 * 0xb0 + 8 + DAT_004e6030),0,0x41f00000,0xc2b40000);
  FUN_0044b6b0((void *)((&DAT_004aa608)[param_1] * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_004a90a8 * 0xb0 + 8 + DAT_004e6030),0,0,0);
  return;
}


