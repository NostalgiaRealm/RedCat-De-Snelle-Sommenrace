
/* ==== FUN_0040e231 @ 0040e231 ==== 
 * signature: undefined4 __cdecl FUN_0040e231(int param_1)
 * body: 0040e231-0040e2a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040e231(int param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_004048d0(0x46e070);
  iVar1 = param_1 % 5 + -1 + iVar1;
  _DAT_00459448 = param_1 % 5 + -5;
  sVar2 = _strlen(&DAT_00471d80 + iVar1 * 0x4d);
  if (sVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    DAT_0045b0c8 = iVar1;
    FUN_0040e214();
    FUN_0040e2a4(0);
    uVar3 = 0;
  }
  return uVar3;
}


