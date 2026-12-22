
/* ==== FUN_0047bd6d @ 0047bd6d ==== 
 * signature: bool __stdcall FUN_0047bd6d(void * param_1, UINT_PTR param_2)
 * body: 0047bd6d-0047bd6f
 */

bool FUN_0047bd6d(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


