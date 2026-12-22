
/* ==== FUN_00498ec4 @ 00498ec4 ==== 
 * signature: bool __cdecl FUN_00498ec4(FARPROC param_1)
 * body: 00498ec4-00498edb
 */

bool __cdecl FUN_00498ec4(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


