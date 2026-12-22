
/* ==== FUN_0048e530 @ 0048e530 ==== 
 * signature: int __cdecl FUN_0048e530(int param_1)
 * body: 0048e530-0048e583
 */

int __cdecl FUN_0048e530(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0054048c) {
    iVar1 = 0;
    do {
      if ((*(int *)(iVar1 + 0x34 + DAT_00540498) == param_1) &&
         (*(int *)(iVar1 + 0x30 + DAT_00540498) == 0)) {
        return iVar2;
      }
      FUN_00483530((byte *)s__d_used__d_004c8378);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < DAT_0054048c);
  }
  return -1;
}


