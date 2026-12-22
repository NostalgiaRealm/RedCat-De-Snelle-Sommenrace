
/* ==== FUN_004064e0 @ 004064e0 ==== 
 * signature: undefined4 * __fastcall FUN_004064e0(int param_1)
 * body: 004064e0-004064ec
 */

undefined4 * __fastcall FUN_004064e0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_0045b3e4;
  }
  return puVar1;
}


