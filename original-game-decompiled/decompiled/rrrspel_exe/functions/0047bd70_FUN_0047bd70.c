
/* ==== FUN_0047bd70 @ 0047bd70 ==== 
 * signature: bool __cdecl FUN_0047bd70(void * param_1, UINT_PTR param_2)
 * body: 0047bd70-0047bd8f
 */

bool __cdecl FUN_0047bd70(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


