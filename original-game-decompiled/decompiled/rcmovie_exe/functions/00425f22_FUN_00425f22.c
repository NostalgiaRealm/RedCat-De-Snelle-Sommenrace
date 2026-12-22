
/* ==== FUN_00425f22 @ 00425f22 ==== 
 * signature: bool __cdecl FUN_00425f22(void * param_1, UINT_PTR param_2)
 * body: 00425f22-00425f3d
 */

bool __cdecl FUN_00425f22(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


