
/* ==== FUN_004646c0 @ 004646c0 ==== 
 * signature: undefined4 __stdcall FUN_004646c0(void)
 * body: 004646c0-00464718
 */

uint FUN_004646c0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00426d70();
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      uVar3 = FUN_00483530((byte *)s__s__d____Palette_required_004c07a4);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (iVar1 == 3) {
      uVar2 = FUN_00483530((byte *)s__s__d____No_palette_required_004c0750);
      return uVar2 & 0xffffff00;
    }
  }
  uVar2 = FUN_00483730((byte *)s__s__d____Unsupported_resolution___004c07f4);
  return uVar2 & 0xffffff00;
}


