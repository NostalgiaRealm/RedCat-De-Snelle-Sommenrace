
/* ==== FUN_0042600a @ 0042600a ==== 
 * signature: bool __cdecl FUN_0042600a(FARPROC param_1)
 * body: 0042600a-00426021
 */

bool __cdecl FUN_0042600a(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


