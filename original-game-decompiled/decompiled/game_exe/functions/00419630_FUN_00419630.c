
/* ==== FUN_00419630 @ 00419630 ==== 
 * signature: undefined __cdecl FUN_00419630(int param_1)
 * body: 00419630-004197a0
 */

void __cdecl FUN_00419630(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_004611f0(s__init_topview_camera__illegal_ca_00485c44);
  }
  iVar3 = FUN_004468b0();
  iVar1 = DAT_004d5be8;
  (&DAT_004a2ed0)[param_1] = iVar3;
  iVar2 = *(int *)(iVar1 * 0xb0 + 8 + DAT_004de6c8);
  iVar1 = DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_00446e50((void *)(iVar3 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) - -15.0,*(undefined4 *)(iVar1 + 8));
  FUN_00446f70((void *)((&DAT_004a2ed0)[param_1] * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8),0x42c80000,0x41700000,0);
  FUN_00447070((void *)((&DAT_004a2ed0)[param_1] * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8),0,0x41700000,0);
  return;
}


