
/* ==== FUN_00453dee @ 00453dee ==== 
 * signature: bool __cdecl FUN_00453dee(LPVOID param_1, UINT_PTR param_2)
 * body: 00453dee-00453e09
 */

bool __cdecl FUN_00453dee(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


