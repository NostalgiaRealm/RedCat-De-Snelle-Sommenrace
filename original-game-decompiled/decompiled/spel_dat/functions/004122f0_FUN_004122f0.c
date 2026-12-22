
/* ==== FUN_004122f0 @ 004122f0 ==== 
 * signature: undefined4 __stdcall FUN_004122f0(void)
 * body: 004122f0-0041230e
 */

undefined4 FUN_004122f0(void)

{
  uint uVar1;
  int iVar2;
  
  do {
    do {
      uVar1 = FUN_0048fc95();
      iVar2 = (int)uVar1 % 0xc;
    } while (iVar2 == 6);
  } while (iVar2 == 7);
  return *(undefined4 *)(&DAT_004a8310 + iVar2 * 8);
}


