
/* ==== FUN_0046fcc0 @ 0046fcc0 ==== 
 * signature: int __cdecl FUN_0046fcc0(int param_1)
 * body: 0046fcc0-0046fd1a
 */

int __cdecl FUN_0046fcc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_00512cb0 < 1) {
    return -1;
  }
  iVar1 = 0;
  while ((*(int *)(DAT_00512cbc + 0x34 + iVar1) != param_1 ||
         (*(int *)(DAT_00512cbc + 0x30 + iVar1) != 0))) {
    FUN_004659d0(s__d_used__d_004a4384);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x44;
    if (DAT_00512cb0 <= iVar2) {
      return -1;
    }
  }
  return iVar2;
}


