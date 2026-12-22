
/* ==== FUN_100194c9 @ 100194c9 ==== 
 * signature: HLOCAL __stdcall FUN_100194c9(SIZE_T param_1)
 * body: 100194c9-100194e6
 */

HLOCAL FUN_100194c9(SIZE_T param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_100152b8();
  }
  return pvVar1;
}


