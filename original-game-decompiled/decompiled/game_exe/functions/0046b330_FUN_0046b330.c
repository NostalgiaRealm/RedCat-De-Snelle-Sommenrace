
/* ==== FUN_0046b330 @ 0046b330 ==== 
 * signature: int __cdecl FUN_0046b330(int param_1)
 * body: 0046b330-0046b38a
 */

int __cdecl FUN_0046b330(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_0050b338 < 1) {
    return -1;
  }
  iVar1 = 0;
  while ((*(int *)(DAT_0050b344 + 0x34 + iVar1) != param_1 ||
         (*(int *)(DAT_0050b344 + 0x30 + iVar1) != 0))) {
    FUN_00461040(s__d_used__d_0049cccc);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x44;
    if (DAT_0050b338 <= iVar2) {
      return -1;
    }
  }
  return iVar2;
}


