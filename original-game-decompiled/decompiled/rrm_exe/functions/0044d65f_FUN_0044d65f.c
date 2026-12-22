
/* ==== FUN_0044d65f @ 0044d65f ==== 
 * signature: undefined4 * __fastcall FUN_0044d65f(int param_1)
 * body: 0044d65f-0044d66b
 */

undefined4 * __fastcall FUN_0044d65f(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_0045b3e4;
  }
  return puVar1;
}


