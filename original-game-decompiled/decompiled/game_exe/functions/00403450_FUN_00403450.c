
/* ==== FUN_00403450 @ 00403450 ==== 
 * signature: undefined __cdecl FUN_00403450(float param_1, int param_2)
 * body: 00403450-00403507
 */

void __cdecl FUN_00403450(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 * 0x20;
  iVar2 = *(int *)((int)param_1 * 0xb0 + 0xc + DAT_004de6c8) * 0x6c;
  *(float *)(DAT_004a1080 + 0x18 + iVar2) =
       *(float *)(*(int *)(DAT_004a06c0 + 4 + iVar1) * 0xb0 + 0x84 + DAT_004de6c8) * 0.5;
  if (DAT_004d57dc != 8) {
    FUN_0042b650();
    *(undefined4 *)(DAT_004a06c0 + iVar1) = 3;
    *(undefined4 *)(DAT_004a1080 + 0x24 + iVar2) = 2;
    *(undefined4 *)(DAT_004a1080 + 0x18 + iVar2) = *(undefined4 *)(DAT_004a10c8 + 0x98);
    *(undefined4 *)(DAT_004a06c0 + 0xc + iVar1) = 0;
  }
  FUN_00403b60(param_1,2,0xffffffff);
  FUN_00408670((int)param_1);
  return;
}


