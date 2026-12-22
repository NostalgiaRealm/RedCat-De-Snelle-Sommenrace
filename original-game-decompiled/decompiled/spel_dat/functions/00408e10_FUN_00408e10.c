
/* ==== FUN_00408e10 @ 00408e10 ==== 
 * signature: undefined __cdecl FUN_00408e10(int param_1)
 * body: 00408e10-00408e6d
 */

void __cdecl FUN_00408e10(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043cb70(*(int *)(&DAT_004cad84 + param_1 * 0x24));
  if (*(int *)(&DAT_004cad80 + param_1 * 0x24) == *(int *)(&DAT_00504934 + iVar1 * 0x340)) {
    *(undefined4 *)(DAT_00509728 + 0x3c + (&DAT_004cad70)[param_1 * 9] * 0xc4) = 0;
    FUN_004078b0((&DAT_004cad70)[param_1 * 9]);
  }
  return;
}


