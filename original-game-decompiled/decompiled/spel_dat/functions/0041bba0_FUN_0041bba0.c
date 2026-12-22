
/* ==== FUN_0041bba0 @ 0041bba0 ==== 
 * signature: uint __cdecl FUN_0041bba0(int param_1)
 * body: 0041bba0-0041bc21
 */

uint __cdecl FUN_0041bba0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *this;
  
  iVar1 = FUN_00426ff0();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_1 != DAT_005005b0) {
      uVar2 = FUN_0048fc95();
      if ((int)uVar2 % 3 != 0) {
        return (int)uVar2 / 3;
      }
    }
    uVar3 = FUN_0048fc95();
    iVar1 = FUN_00471ff0(&DAT_005006f4,*(int *)(&DAT_004ab188 + ((int)uVar3 % 5) * 0x44));
    uVar2 = FUN_00471b40(iVar1);
    if ((DAT_004ab2a0 == -1) || (uVar2 == 0)) {
      iVar1 = 0;
      this = (void *)FUN_00471ff0(&DAT_005006f4,*(int *)(&DAT_004ab188 + ((int)uVar3 % 5) * 0x44));
      uVar2 = FUN_00471a50(this,iVar1);
    }
  }
  return uVar2;
}


