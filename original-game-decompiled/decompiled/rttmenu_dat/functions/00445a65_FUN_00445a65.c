
/* ==== FUN_00445a65 @ 00445a65 ==== 
 * signature: bool __cdecl FUN_00445a65(FARPROC param_1)
 * body: 00445a65-00445a7c
 */

bool __cdecl FUN_00445a65(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


