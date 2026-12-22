
/* ==== FUN_1001a053 @ 1001a053 ==== 
 * signature: undefined4 * __stdcall FUN_1001a053(void)
 * body: 1001a053-1001a067
 */

undefined4 * FUN_1001a053(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_100194c9(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_1001d0a0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


