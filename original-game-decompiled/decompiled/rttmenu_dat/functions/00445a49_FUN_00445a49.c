
/* ==== FUN_00445a49 @ 00445a49 ==== 
 * signature: bool __cdecl FUN_00445a49(LPVOID param_1, UINT_PTR param_2)
 * body: 00445a49-00445a64
 */

bool __cdecl FUN_00445a49(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


