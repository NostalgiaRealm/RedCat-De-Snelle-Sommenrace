
/* ==== FUN_004773b0 @ 004773b0 ==== 
 * signature: bool __cdecl FUN_004773b0(FARPROC param_1)
 * body: 004773b0-004773ca
 */

bool __cdecl FUN_004773b0(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


