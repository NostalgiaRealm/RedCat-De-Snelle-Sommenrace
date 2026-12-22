
/* ==== FUN_00425fee @ 00425fee ==== 
 * signature: bool __cdecl FUN_00425fee(LPVOID param_1, UINT_PTR param_2)
 * body: 00425fee-00426009
 */

bool __cdecl FUN_00425fee(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


