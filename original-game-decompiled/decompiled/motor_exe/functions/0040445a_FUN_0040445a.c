
/* ==== FUN_0040445a @ 0040445a ==== 
 * signature: undefined4 __cdecl FUN_0040445a(uint param_1)
 * body: 0040445a-00404496
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040445a(uint param_1)

{
  if ((param_1 < DAT_004093a0) &&
     ((*(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004092a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00407e80 = 0;
  DAT_00407e7c = 9;
  return 0xffffffff;
}


