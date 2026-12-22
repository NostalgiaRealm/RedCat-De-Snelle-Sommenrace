
/* ==== FUN_0041a660 @ 0041a660 ==== 
 * signature: uint __cdecl FUN_0041a660(int param_1)
 * body: 0041a660-0041a6da
 */

uint __cdecl FUN_0041a660(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_00426410();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_1 != DAT_004d5be8) {
      uVar2 = FUN_0046cd00();
      if ((int)uVar2 % 3 != 0) {
        return (int)uVar2 / 3;
      }
    }
    uVar3 = FUN_0046cd00();
    iVar1 = FUN_0044bfa0(&DAT_004d5c98,*(int *)(&DAT_00486520 + ((int)uVar3 % 5) * 0x44));
    uVar2 = FUN_0044ca50(iVar1);
    if ((DAT_00486638 == -1) || (uVar2 == 0)) {
      uVar2 = FUN_0044c000(&DAT_004d5c98,*(int *)(&DAT_00486520 + ((int)uVar3 % 5) * 0x44),0);
    }
  }
  return uVar2;
}


