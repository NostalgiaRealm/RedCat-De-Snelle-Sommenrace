
/* ==== FUN_00425440 @ 00425440 ==== 
 * signature: undefined __cdecl FUN_00425440(int param_1)
 * body: 00425440-0042548e
 */

void __cdecl FUN_00425440(int param_1)

{
  if (DAT_00473514 != param_1) {
    DAT_00473514 = param_1;
    if (param_1 != 0) {
      DAT_00473510 = 1;
      DAT_00473508 = *(undefined4 *)(param_1 + 0x8c);
      DAT_0047350c = *(undefined4 *)(param_1 + 0x88);
      return;
    }
    DAT_00473510 = 0;
    DAT_00473508 = 0;
    DAT_0047350c = 0;
  }
  return;
}


