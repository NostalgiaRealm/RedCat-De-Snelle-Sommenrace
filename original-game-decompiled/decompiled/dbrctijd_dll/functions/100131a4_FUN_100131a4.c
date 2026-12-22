
/* ==== FUN_100131a4 @ 100131a4 ==== 
 * signature: bool __cdecl FUN_100131a4(void * param_1, UINT_PTR param_2)
 * body: 100131a4-100131bf
 */

bool __cdecl FUN_100131a4(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


