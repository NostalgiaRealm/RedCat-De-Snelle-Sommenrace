
/* ==== FUN_0040e6a0 @ 0040e6a0 ==== 
 * signature: uint __cdecl FUN_0040e6a0(int param_1)
 * body: 0040e6a0-0040e6ea
 */

uint __cdecl FUN_0040e6a0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = FUN_0040e660(param_1);
  uVar3 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    uVar2 = FUN_0048fc95();
    uVar3 = (int)uVar2 / 3;
    iVar4 = (int)uVar2 % 3;
    if (iVar4 == 0) {
      uVar3 = FUN_0040f940(param_1);
    }
    else {
      if (iVar4 == 1) {
        uVar3 = FUN_0040f910(param_1);
        return uVar3;
      }
      if (iVar4 == 2) {
        uVar3 = FUN_0040f970(param_1);
        return uVar3;
      }
    }
  }
  return uVar3;
}


