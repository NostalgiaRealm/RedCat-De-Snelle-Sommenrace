
/* ==== FUN_10019de3 @ 10019de3 ==== 
 * signature: undefined4 * __stdcall FUN_10019de3(void)
 * body: 10019de3-10019dfc
 */

undefined4 * FUN_10019de3(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_10015675(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_1001ca30;
    puVar1[1] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


