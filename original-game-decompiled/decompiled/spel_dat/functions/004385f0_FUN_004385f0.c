
/* ==== FUN_004385f0 @ 004385f0 ==== 
 * signature: undefined __cdecl FUN_004385f0(int param_1)
 * body: 004385f0-00438659
 */

void __cdecl FUN_004385f0(int param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00447e10();
  iVar1 = FUN_004487b0(iVar1);
  if (iVar1 != 0) {
    iVar1 = FUN_00450c50();
    FUN_00451d20(iVar1);
    iVar1 = *(int *)(*(int *)(DAT_00509728 + 0x24 + param_1 * 0xc4) * 0x50 + 4 + DAT_0050b3e0);
    if (iVar1 == 0x33) {
      iVar1 = 1;
      pvVar2 = (void *)FUN_00447e10();
      FUN_004484c0(pvVar2,iVar1);
      return;
    }
    if (iVar1 == 0x34) {
      iVar1 = 2;
      pvVar2 = (void *)FUN_00447e10();
      FUN_004484c0(pvVar2,iVar1);
    }
  }
  return;
}


