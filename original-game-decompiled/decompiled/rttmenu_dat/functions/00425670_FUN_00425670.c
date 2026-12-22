
/* ==== FUN_00425670 @ 00425670 ==== 
 * signature: undefined __cdecl FUN_00425670(uint param_1)
 * body: 00425670-00425692
 */

void __cdecl FUN_00425670(uint param_1)

{
  if (param_1 != *(uint *)(DAT_00473514 + 0x78)) {
    FUN_00425de0(*(uint *)(DAT_00473514 + 0x78),param_1);
    *(uint *)(DAT_00473514 + 0x78) = param_1;
  }
  return;
}


