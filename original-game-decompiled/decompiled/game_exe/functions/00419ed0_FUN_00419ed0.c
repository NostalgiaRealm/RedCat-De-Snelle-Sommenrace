
/* ==== FUN_00419ed0 @ 00419ed0 ==== 
 * signature: undefined __cdecl FUN_00419ed0(int param_1)
 * body: 00419ed0-0041a08a
 */

void __cdecl FUN_00419ed0(int param_1)

{
  int iVar1;
  int iVar2;
  
  DAT_00485d1c = param_1;
  FUN_00447040(DAT_004a2ed0 * 0x160 + DAT_004e0498);
  FUN_004470f0(DAT_004a2ed0 * 0x160 + DAT_004e0498);
  iVar2 = *(int *)(DAT_00485d1c * 0xb0 + 8 + DAT_004de6c8);
  iVar1 = DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_00446e50((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) - -15.0,*(undefined4 *)(iVar1 + 8));
  FUN_00446f70((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_00485d1c * 0xb0 + 8 + DAT_004de6c8),0,0x41a00000,0xc3160000);
  FUN_00447070((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_00485d1c * 0xb0 + 8 + DAT_004de6c8),0,0x41200000,0);
  DAT_004a2f24 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
  DAT_004a2ef8 = *(undefined4 *)(DAT_00485d1c * 0xb0 + 0x18 + DAT_004de6c8);
  FUN_0041a0a0(DAT_00485d18);
  return;
}


