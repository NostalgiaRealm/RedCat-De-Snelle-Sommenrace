
/* ==== FUN_00414b50 @ 00414b50 ==== 
 * signature: float10 __stdcall FUN_00414b50(void)
 * body: 00414b50-00414b84
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00414b50(void)

{
  int iVar1;
  
  iVar1 = (DAT_00500670 + DAT_005005b4 * 0x25) * 4;
  return ((float10)*(float *)(&DAT_004cbe4c + iVar1) * (float10)_DAT_004cbe20 +
         (float10)*(float *)(&DAT_004cbe54 + iVar1)) * (float10)_DAT_004cbe20 +
         (float10)*(float *)(&DAT_004cbe5c + iVar1);
}


