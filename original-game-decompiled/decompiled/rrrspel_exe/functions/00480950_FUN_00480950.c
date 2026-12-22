
/* ==== FUN_00480950 @ 00480950 ==== 
 * signature: undefined4 * __fastcall FUN_00480950(int param_1)
 * body: 00480950-0048095c
 */

undefined4 * __fastcall FUN_00480950(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = &DAT_00483b78;
  }
  return puVar1;
}


