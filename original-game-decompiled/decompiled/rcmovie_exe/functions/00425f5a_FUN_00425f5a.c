
/* ==== FUN_00425f5a @ 00425f5a ==== 
 * signature: bool __cdecl FUN_00425f5a(FARPROC param_1)
 * body: 00425f5a-00425f71
 */

bool __cdecl FUN_00425f5a(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


