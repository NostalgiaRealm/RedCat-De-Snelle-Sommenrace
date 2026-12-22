
/* ==== FUN_0044cd10 @ 0044cd10 ==== 
 * signature: undefined __fastcall FUN_0044cd10(int param_1)
 * body: 0044cd10-0044cde3
 */

void __fastcall FUN_0044cd10(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((DAT_00500644 != 0) && (-1 < DAT_0050064c)) {
    piVar1 = (int *)FUN_0044b580(*(int *)(*(int *)(param_1 + 0x60) + 4) + DAT_0050064c * 0x48);
    if (*piVar1 == 3) {
      iVar2 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9;
      FUN_0044ba80((void *)(*(int *)(*(int *)(param_1 + 0x60) + 4) + DAT_0050064c * 0x48),
                   *(undefined4 *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54),
                   *(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x74),
                   *(undefined4 *)(iVar2 + 0x78),*(undefined4 *)(iVar2 + 0x7c),
                   *(undefined4 *)(iVar2 + 0x5c),*(undefined4 *)(iVar2 + 0x60),
                   *(undefined4 *)(iVar2 + 100),-1);
      DAT_00500648 = 0;
    }
  }
  return;
}


