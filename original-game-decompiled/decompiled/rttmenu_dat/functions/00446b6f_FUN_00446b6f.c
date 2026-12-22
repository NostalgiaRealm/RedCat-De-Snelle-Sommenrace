
/* ==== FUN_00446b6f @ 00446b6f ==== 
 * signature: undefined4 __cdecl FUN_00446b6f(uint param_1)
 * body: 00446b6f-00446bab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00446b6f(uint param_1)

{
  if ((param_1 < DAT_004837a0) &&
     ((*(byte *)((&DAT_004836a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004836a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0048338c = 0;
  _DAT_00483388 = 9;
  return 0xffffffff;
}


