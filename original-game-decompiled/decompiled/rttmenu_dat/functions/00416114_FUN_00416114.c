
/* ==== FUN_00416114 @ 00416114 ==== 
 * signature: uint __cdecl FUN_00416114(char * param_1)
 * body: 00416114-00416199
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00416114(char *param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  
  GetTickCount();
  if (DAT_0045ed00 == -1) {
    uVar1 = FUN_0043f4a8();
    DAT_0045ed00 = ((int)uVar1 % 0xf) * 0x5dc;
    _DAT_00472678 = GetTickCount();
  }
  else {
    DVar2 = GetTickCount();
    iVar3 = FUN_004407d7(DVar2 - _DAT_00472678);
    if (DAT_0045ed00 <= iVar3) {
      DAT_0045ed00 = 0xffffffff;
      uVar1 = FUN_0041607e(param_1);
      return uVar1;
    }
  }
  return 0xffffffff;
}


