
/* ==== FUN_00434677 @ 00434677 ==== 
 * signature: undefined4 __cdecl FUN_00434677(void * param_1)
 * body: 00434677-004346bf
 */

undefined4 __cdecl FUN_00434677(void *param_1)

{
  undefined4 local_8;
  
  if (DAT_0047cb34 != 0) {
    for (local_8 = 0; -1 < *(int *)((int)param_1 + local_8 * 4); local_8 = local_8 + 1) {
      FUN_00433eaa(param_1,*(int *)((int)param_1 + local_8 * 4));
    }
  }
  return 0;
}


