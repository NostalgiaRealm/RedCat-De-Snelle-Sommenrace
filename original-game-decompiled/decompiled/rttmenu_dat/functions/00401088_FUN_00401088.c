
/* ==== FUN_00401088 @ 00401088 ==== 
 * signature: undefined __cdecl FUN_00401088(int param_1)
 * body: 00401088-00401171
 */

void __cdecl FUN_00401088(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    if (0 < DAT_0046c260) {
      DAT_0046c260 = DAT_0046c260 + -1;
      FUN_00425610(*(uint *)(&DAT_0046c160 + DAT_0046c260 * 0x10));
      FUN_00425640(*(uint *)(&DAT_0046c16c + DAT_0046c260 * 0x10));
      FUN_00425670(*(uint *)(&DAT_0046c164 + DAT_0046c260 * 0x10));
      FUN_004256a0(*(uint *)(&DAT_0046c168 + DAT_0046c260 * 0x10));
    }
  }
  else if (DAT_0046c260 < 0x10) {
    uVar1 = FUN_00425370();
    *(undefined4 *)(&DAT_0046c160 + DAT_0046c260 * 0x10) = uVar1;
    uVar1 = FUN_004253a0();
    *(undefined4 *)(&DAT_0046c16c + DAT_0046c260 * 0x10) = uVar1;
    uVar1 = FUN_00425400();
    *(undefined4 *)(&DAT_0046c164 + DAT_0046c260 * 0x10) = uVar1;
    uVar1 = FUN_004253d0();
    *(undefined4 *)(&DAT_0046c168 + DAT_0046c260 * 0x10) = uVar1;
    DAT_0046c260 = DAT_0046c260 + 1;
  }
  return;
}


