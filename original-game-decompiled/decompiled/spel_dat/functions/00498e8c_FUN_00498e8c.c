
/* ==== FUN_00498e8c @ 00498e8c ==== 
 * signature: bool __cdecl FUN_00498e8c(void * param_1, UINT_PTR param_2)
 * body: 00498e8c-00498ea7
 */

bool __cdecl FUN_00498e8c(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


