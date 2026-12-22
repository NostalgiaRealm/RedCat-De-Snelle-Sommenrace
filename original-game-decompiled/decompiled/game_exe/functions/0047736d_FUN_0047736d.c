
/* ==== FUN_0047736d @ 0047736d ==== 
 * signature: bool __stdcall FUN_0047736d(void * param_1, UINT_PTR param_2)
 * body: 0047736d-0047736f
 */

bool FUN_0047736d(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


