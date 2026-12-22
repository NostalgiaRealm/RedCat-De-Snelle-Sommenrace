
/* ==== FUN_00419d10 @ 00419d10 ==== 
 * signature: undefined __stdcall FUN_00419d10(void)
 * body: 00419d10-00419ecd
 */

void FUN_00419d10(void)

{
  int iVar1;
  int iVar2;
  
  DAT_004a2ed0 = FUN_004468b0();
  DAT_00485d1c = DAT_004d5be8;
  iVar2 = *(int *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8);
  iVar1 = DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_00446e50((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) - -15.0,*(undefined4 *)(iVar1 + 8));
  FUN_00446f70((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_00485d1c * 0xb0 + 8 + DAT_004de6c8),0,0x41a00000,0xc3160000);
  FUN_00447070((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_00485d1c * 0xb0 + 8 + DAT_004de6c8),0,0x41200000,0);
  FUN_00447120(DAT_004a2ed0 * 0x160 + DAT_004e0498);
  FUN_00446ea0((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),0x3e7ae147);
  *(undefined4 *)(DAT_004a2ed0 * 0x160 + DAT_004e0498 + 0x7c) = 0;
  DAT_00485d18 = 1;
  FUN_0041a0a0(1);
  return;
}


