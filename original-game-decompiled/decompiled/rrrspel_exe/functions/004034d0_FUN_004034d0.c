
/* ==== FUN_004034d0 @ 004034d0 ==== 
 * signature: undefined __cdecl FUN_004034d0(float param_1, int param_2)
 * body: 004034d0-00403587
 */

void __cdecl FUN_004034d0(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 * 0x20;
  iVar2 = *(int *)((int)param_1 * 0xb0 + 0xc + DAT_004e6030) * 0x6c;
  *(float *)(DAT_004a87c0 + 0x18 + iVar2) =
       *(float *)(*(int *)(DAT_004a7e00 + 4 + iVar1) * 0xb0 + 0x84 + DAT_004e6030) * 0.5;
  if (DAT_004dcf14 != 8) {
    FUN_0042be20();
    *(undefined4 *)(DAT_004a7e00 + iVar1) = 3;
    *(undefined4 *)(DAT_004a87c0 + 0x24 + iVar2) = 2;
    *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar2) = *(undefined4 *)(DAT_004a8808 + 0x98);
    *(undefined4 *)(DAT_004a7e00 + 0xc + iVar1) = 0;
  }
  FUN_00403be0(param_1,2,0xffffffff);
  FUN_00408730((int)param_1);
  return;
}


