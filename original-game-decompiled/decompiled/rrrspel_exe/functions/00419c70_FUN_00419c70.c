
/* ==== FUN_00419c70 @ 00419c70 ==== 
 * signature: undefined __cdecl FUN_00419c70(int param_1)
 * body: 00419c70-00419d01
 */

void __cdecl FUN_00419c70(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00465b80(s__init_ai_cockpit_camera__illegal_0048ccd4);
  }
  iVar1 = FUN_0044af10();
  (&DAT_004aa608)[param_1] = iVar1;
  FUN_0044b5b0((void *)(iVar1 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_004a90a8 * 0xb0 + 8 + DAT_004e6030),0,0x41580000,0);
  return;
}


