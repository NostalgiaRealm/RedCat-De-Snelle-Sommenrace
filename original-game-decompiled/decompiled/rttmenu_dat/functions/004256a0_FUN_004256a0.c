
/* ==== FUN_004256a0 @ 004256a0 ==== 
 * signature: undefined __cdecl FUN_004256a0(uint param_1)
 * body: 004256a0-004256c2
 */

void __cdecl FUN_004256a0(uint param_1)

{
  if (param_1 != *(uint *)(DAT_00473514 + 0x7c)) {
    FUN_00425de0(*(uint *)(DAT_00473514 + 0x7c),param_1);
    *(uint *)(DAT_00473514 + 0x7c) = param_1;
  }
  return;
}


