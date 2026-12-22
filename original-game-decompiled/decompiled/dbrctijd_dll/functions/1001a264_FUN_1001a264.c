
/* ==== FUN_1001a264 @ 1001a264 ==== 
 * signature: undefined4 * __stdcall FUN_1001a264(void)
 * body: 1001a264-1001a27d
 */

undefined4 * FUN_1001a264(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_10015675(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_1001d244;
    puVar1[1] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


