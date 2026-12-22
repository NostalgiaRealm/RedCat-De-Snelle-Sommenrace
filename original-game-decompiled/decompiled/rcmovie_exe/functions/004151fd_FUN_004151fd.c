
/* ==== FUN_004151fd @ 004151fd ==== 
 * signature: undefined __cdecl FUN_004151fd(int param_1)
 * body: 004151fd-00415269
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004151fd(int param_1)

{
  if (DAT_0043db50 != param_1) {
    DAT_0043db50 = param_1;
    if (param_1 == 0) {
      DAT_0043db4c = 0;
      _DAT_0043db44 = 0;
      _DAT_0043db48 = 0;
    }
    else {
      DAT_0043db4c = 1;
      _DAT_0043db44 = *(undefined4 *)(param_1 + 0x8c);
      _DAT_0043db48 = *(undefined4 *)(param_1 + 0x88);
    }
  }
  return;
}


