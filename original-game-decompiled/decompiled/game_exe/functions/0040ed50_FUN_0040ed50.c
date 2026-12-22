
/* ==== FUN_0040ed50 @ 0040ed50 ==== 
 * signature: int __cdecl FUN_0040ed50(int param_1)
 * body: 0040ed50-0040ee01
 */

int __cdecl FUN_0040ed50(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_0040e7f0(param_1);
  if (-1 < iVar1) {
    return -2;
  }
  iVar2 = FUN_0040e820();
  iVar1 = DAT_004de6c8;
  if (-1 < iVar2) {
    (&DAT_004a1970)[iVar2 * 6] = param_1;
    (&DAT_004a1974)[iVar2 * 6] = *(undefined4 *)(param_1 * 0xb0 + 0x18 + iVar1);
    bVar3 = DAT_004d588c != 1;
    (&DAT_004a1980)[iVar2 * 6] = 1;
    if (bVar3) {
      (&DAT_004a1984)[iVar2 * 6] = 1;
      iVar1 = FUN_00444240((&DAT_004a1970)[iVar2 * 6],1);
      (&DAT_004a1978)[iVar2 * 6] = iVar1;
      return iVar2;
    }
    (&DAT_004a1984)[iVar2 * 6] = 0xffffffff;
    iVar1 = FUN_00444240((&DAT_004a1970)[iVar2 * 6],0);
    (&DAT_004a1978)[iVar2 * 6] = iVar1;
  }
  return iVar2;
}


