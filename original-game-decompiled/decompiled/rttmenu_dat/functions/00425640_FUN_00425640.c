
/* ==== FUN_00425640 @ 00425640 ==== 
 * signature: undefined __cdecl FUN_00425640(uint param_1)
 * body: 00425640-00425662
 */

void __cdecl FUN_00425640(uint param_1)

{
  if (param_1 != *(uint *)(DAT_00473514 + 0x74)) {
    FUN_00425de0(*(uint *)(DAT_00473514 + 0x74),param_1);
    *(uint *)(DAT_00473514 + 0x74) = param_1;
  }
  return;
}


