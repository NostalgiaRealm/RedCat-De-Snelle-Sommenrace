
/* ==== FUN_0040e660 @ 0040e660 ==== 
 * signature: bool __cdecl FUN_0040e660(int param_1)
 * body: 0040e660-0040e69d
 */

bool __cdecl FUN_0040e660(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00410650((int)(&DAT_004cb618 + *(int *)((int)&DAT_004c9fdc + param_1 * 0xe1) * 0x18));
  iVar1 = iVar1 + -1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  uVar2 = FUN_0048fc95();
  return (int)uVar2 % 100 < iVar1;
}


