
/* ==== FUN_0042a290 @ 0042a290 ==== 
 * signature: int __stdcall FUN_0042a290(void)
 * body: 0042a290-0042a2e7
 */

int FUN_0042a290(void)

{
  longlong lVar1;
  undefined4 uStack00000008;
  
  lVar1 = __ftol();
  uStack00000008 = (undefined4)lVar1;
  if (DAT_005001ca == 0) {
    lVar1 = __ftol();
    return (int)lVar1 * 1000;
  }
  lVar1 = __ftol();
  return (int)lVar1 * 1000;
}


