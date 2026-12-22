
/* ==== FUN_0041bb10 @ 0041bb10 ==== 
 * signature: uint __cdecl FUN_0041bb10(int param_1)
 * body: 0041bb10-0041bb91
 */

uint __cdecl FUN_0041bb10(int param_1)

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
    iVar1 = FUN_00471ff0(&DAT_005006f4,*(int *)(&DAT_004aae10 + ((int)uVar3 % 0xd) * 0x44));
    uVar2 = FUN_00471b40(iVar1);
    if ((DAT_004ab29c == -1) || (uVar2 == 0)) {
      iVar1 = 0;
      this = (void *)FUN_00471ff0(&DAT_005006f4,*(int *)(&DAT_004aae10 + ((int)uVar3 % 0xd) * 0x44))
      ;
      uVar2 = FUN_00471a50(this,iVar1);
    }
  }
  return uVar2;
}


