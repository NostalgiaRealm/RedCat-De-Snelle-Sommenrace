
/* ==== FUN_00425f3e @ 00425f3e ==== 
 * signature: bool __cdecl FUN_00425f3e(LPVOID param_1, UINT_PTR param_2)
 * body: 00425f3e-00425f59
 */

bool __cdecl FUN_00425f3e(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


