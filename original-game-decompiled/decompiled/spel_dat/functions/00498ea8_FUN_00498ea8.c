
/* ==== FUN_00498ea8 @ 00498ea8 ==== 
 * signature: bool __cdecl FUN_00498ea8(LPVOID param_1, UINT_PTR param_2)
 * body: 00498ea8-00498ec3
 */

bool __cdecl FUN_00498ea8(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


