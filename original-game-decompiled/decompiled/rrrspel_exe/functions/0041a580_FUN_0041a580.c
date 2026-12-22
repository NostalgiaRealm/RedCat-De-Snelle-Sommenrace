
/* ==== FUN_0041a580 @ 0041a580 ==== 
 * signature: undefined __cdecl FUN_0041a580(int param_1)
 * body: 0041a580-0041a73a
 */

void __cdecl FUN_0041a580(int param_1)

{
  int iVar1;
  int iVar2;
  
  DAT_0048cdec = param_1;
  FUN_0044b680(DAT_004aa608 * 0x160 + DAT_004e7df0);
  FUN_0044b730(DAT_004aa608 * 0x160 + DAT_004e7df0);
  iVar2 = *(int *)(DAT_0048cdec * 0xb0 + 8 + DAT_004e6030);
  iVar1 = DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_0044b4b0((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) - -15.0,*(undefined4 *)(iVar1 + 8));
  FUN_0044b5b0((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_0048cdec * 0xb0 + 8 + DAT_004e6030),0,0x41a00000,0xc3160000);
  FUN_0044b6b0((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),
               *(undefined4 *)(DAT_0048cdec * 0xb0 + 8 + DAT_004e6030),0,0x41200000,0);
  DAT_004aa65c = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
  DAT_004aa630 = *(undefined4 *)(DAT_0048cdec * 0xb0 + 0x18 + DAT_004e6030);
  FUN_0041a750(DAT_0048cde8);
  return;
}


