
/* ==== FUN_00425610 @ 00425610 ==== 
 * signature: undefined __cdecl FUN_00425610(uint param_1)
 * body: 00425610-00425632
 */

void __cdecl FUN_00425610(uint param_1)

{
  if (param_1 != *(uint *)(DAT_00473514 + 0x70)) {
    FUN_00425de0(*(uint *)(DAT_00473514 + 0x70),param_1);
    *(uint *)(DAT_00473514 + 0x70) = param_1;
  }
  return;
}


