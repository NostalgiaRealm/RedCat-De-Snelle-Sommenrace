
/* ==== FUN_00415d21 @ 00415d21 ==== 
 * signature: undefined __cdecl FUN_00415d21(uint param_1)
 * body: 00415d21-00415d50
 */

void __cdecl FUN_00415d21(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0043db50 + 0x70)) {
    FUN_00416c90(*(uint *)(DAT_0043db50 + 0x70),param_1);
    *(uint *)(DAT_0043db50 + 0x70) = param_1;
  }
  return;
}


