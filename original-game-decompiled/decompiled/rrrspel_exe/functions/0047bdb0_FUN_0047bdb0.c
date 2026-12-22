
/* ==== FUN_0047bdb0 @ 0047bdb0 ==== 
 * signature: bool __cdecl FUN_0047bdb0(FARPROC param_1)
 * body: 0047bdb0-0047bdca
 */

bool __cdecl FUN_0047bdb0(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


