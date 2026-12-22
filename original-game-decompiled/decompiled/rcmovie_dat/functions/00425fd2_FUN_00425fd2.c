
/* ==== FUN_00425fd2 @ 00425fd2 ==== 
 * signature: bool __cdecl FUN_00425fd2(void * param_1, UINT_PTR param_2)
 * body: 00425fd2-00425fed
 */

bool __cdecl FUN_00425fd2(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


