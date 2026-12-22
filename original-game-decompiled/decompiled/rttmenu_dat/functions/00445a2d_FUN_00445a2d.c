
/* ==== FUN_00445a2d @ 00445a2d ==== 
 * signature: bool __cdecl FUN_00445a2d(void * param_1, UINT_PTR param_2)
 * body: 00445a2d-00445a48
 */

bool __cdecl FUN_00445a2d(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


