
/* ==== FUN_0040cbae @ 0040cbae ==== 
 * signature: undefined __cdecl FUN_0040cbae(int param_1)
 * body: 0040cbae-0040cc26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040cbae(int param_1)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = FUN_004048d0(0x46dca0);
  sVar2 = _strlen(&DAT_00471d80 + (param_1 % 5 + -1 + iVar1) * 0x4d);
  if (sVar2 != 0) {
    _DAT_00458248 = param_1 % 5 + -0xf;
    iVar1 = FUN_004048d0(0x46dca0);
    DAT_0045b0c8 = param_1 % 5 + -1 + iVar1;
    FUN_0040e214();
    FUN_0040c323();
  }
  return;
}


