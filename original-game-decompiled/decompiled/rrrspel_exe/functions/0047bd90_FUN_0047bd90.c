
/* ==== FUN_0047bd90 @ 0047bd90 ==== 
 * signature: bool __cdecl FUN_0047bd90(LPVOID param_1, UINT_PTR param_2)
 * body: 0047bd90-0047bdaf
 */

bool __cdecl FUN_0047bd90(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


