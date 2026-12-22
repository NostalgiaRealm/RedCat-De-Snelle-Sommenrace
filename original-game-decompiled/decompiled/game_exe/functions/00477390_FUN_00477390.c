
/* ==== FUN_00477390 @ 00477390 ==== 
 * signature: bool __cdecl FUN_00477390(LPVOID param_1, UINT_PTR param_2)
 * body: 00477390-004773af
 */

bool __cdecl FUN_00477390(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


