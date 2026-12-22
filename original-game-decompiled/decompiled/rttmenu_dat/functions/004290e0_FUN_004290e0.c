
/* ==== FUN_004290e0 @ 004290e0 ==== 
 * signature: int __cdecl FUN_004290e0(int param_1)
 * body: 004290e0-00429133
 */

int __cdecl FUN_004290e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_004735f8) {
    iVar1 = 0;
    do {
      if ((*(int *)(iVar1 + 0x34 + DAT_00473604) == param_1) &&
         (*(int *)(iVar1 + 0x30 + DAT_00473604) == 0)) {
        return iVar2;
      }
      FUN_00423b10((byte *)s__d_used__d_00465c5c);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < DAT_004735f8);
  }
  return -1;
}


