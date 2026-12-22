
/* ==== FUN_0046c0c0 @ 0046c0c0 ==== 
 * signature: undefined4 __stdcall FUN_0046c0c0(void)
 * body: 0046c0c0-0046c0ee
 */

undefined4 FUN_0046c0c0(void)

{
  int iVar1;
  
  if (DAT_005129dc == 0) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_004a2ca8) {
    do {
      FUN_0046ba80(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004a2ca8);
  }
  return 0;
}


