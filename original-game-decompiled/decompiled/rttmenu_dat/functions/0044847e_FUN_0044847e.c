
/* ==== FUN_0044847e @ 0044847e ==== 
 * signature: undefined4 * __fastcall FUN_0044847e(int param_1)
 * body: 0044847e-0044848a
 */

undefined4 * __fastcall FUN_0044847e(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = &DAT_0044c440;
  }
  return puVar1;
}


