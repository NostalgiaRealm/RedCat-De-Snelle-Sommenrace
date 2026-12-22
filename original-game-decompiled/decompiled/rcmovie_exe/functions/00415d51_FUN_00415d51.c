
/* ==== FUN_00415d51 @ 00415d51 ==== 
 * signature: undefined __cdecl FUN_00415d51(uint param_1)
 * body: 00415d51-00415d80
 */

void __cdecl FUN_00415d51(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0043db50 + 0x74)) {
    FUN_00416c90(*(uint *)(DAT_0043db50 + 0x74),param_1);
    *(uint *)(DAT_0043db50 + 0x74) = param_1;
  }
  return;
}


