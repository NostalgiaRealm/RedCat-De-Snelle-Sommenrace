
/* ==== FUN_00453e0a @ 00453e0a ==== 
 * signature: bool __cdecl FUN_00453e0a(FARPROC param_1)
 * body: 00453e0a-00453e21
 */

bool __cdecl FUN_00453e0a(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


