
/* ==== FUN_0041aad0 @ 0041aad0 ==== 
 * signature: uint __cdecl FUN_0041aad0(int param_1)
 * body: 0041aad0-0041ab4a
 */

uint __cdecl FUN_0041aad0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_004269a0();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_1 != DAT_004dd320) {
      uVar2 = FUN_00471770();
      if ((int)uVar2 % 3 != 0) {
        return (int)uVar2 / 3;
      }
    }
    uVar3 = FUN_00471770();
    iVar1 = FUN_004506e0(&DAT_004dd3d0,*(int *)(&DAT_0048d278 + ((int)uVar3 % 0xd) * 0x44));
    uVar2 = FUN_00451190(iVar1);
    if ((DAT_0048d704 == -1) || (uVar2 == 0)) {
      uVar2 = FUN_00450740(&DAT_004dd3d0,*(int *)(&DAT_0048d278 + ((int)uVar3 % 0xd) * 0x44),0);
    }
  }
  return uVar2;
}


