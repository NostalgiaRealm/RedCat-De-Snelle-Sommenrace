
/* ==== FUN_100131dc @ 100131dc ==== 
 * signature: bool __cdecl FUN_100131dc(FARPROC param_1)
 * body: 100131dc-100131f3
 */

bool __cdecl FUN_100131dc(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


