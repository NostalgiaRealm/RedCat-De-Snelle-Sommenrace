
/* ==== FUN_100131c0 @ 100131c0 ==== 
 * signature: bool __cdecl FUN_100131c0(LPVOID param_1, UINT_PTR param_2)
 * body: 100131c0-100131db
 */

bool __cdecl FUN_100131c0(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


