
/* ==== FUN_0040ef00 @ 0040ef00 ==== 
 * signature: int __cdecl FUN_0040ef00(int param_1)
 * body: 0040ef00-0040efb1
 */

int __cdecl FUN_0040ef00(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_0040e990(param_1);
  if (-1 < iVar1) {
    return -2;
  }
  iVar2 = FUN_0040e9c0();
  iVar1 = DAT_004e6030;
  if (-1 < iVar2) {
    (&DAT_004a90b0)[iVar2 * 6] = param_1;
    (&DAT_004a90b4)[iVar2 * 6] = *(undefined4 *)(param_1 * 0xb0 + 0x18 + iVar1);
    bVar3 = DAT_004dcfc4 != 1;
    (&DAT_004a90c0)[iVar2 * 6] = 1;
    if (bVar3) {
      (&DAT_004a90c4)[iVar2 * 6] = 1;
      iVar1 = FUN_00448880((&DAT_004a90b0)[iVar2 * 6],1);
      (&DAT_004a90b8)[iVar2 * 6] = iVar1;
      return iVar2;
    }
    (&DAT_004a90c4)[iVar2 * 6] = 0xffffffff;
    iVar1 = FUN_00448880((&DAT_004a90b0)[iVar2 * 6],0);
    (&DAT_004a90b8)[iVar2 * 6] = iVar1;
  }
  return iVar2;
}


