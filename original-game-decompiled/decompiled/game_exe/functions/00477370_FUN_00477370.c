
/* ==== FUN_00477370 @ 00477370 ==== 
 * signature: bool __cdecl FUN_00477370(void * param_1, UINT_PTR param_2)
 * body: 00477370-0047738f
 */

bool __cdecl FUN_00477370(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


