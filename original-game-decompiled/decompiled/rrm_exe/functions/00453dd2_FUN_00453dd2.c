
/* ==== FUN_00453dd2 @ 00453dd2 ==== 
 * signature: bool __cdecl FUN_00453dd2(void * param_1, UINT_PTR param_2)
 * body: 00453dd2-00453ded
 */

bool __cdecl FUN_00453dd2(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


