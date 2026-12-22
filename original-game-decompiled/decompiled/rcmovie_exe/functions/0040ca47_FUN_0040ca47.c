
/* ==== FUN_0040ca47 @ 0040ca47 ==== 
 * signature: undefined4 __cdecl FUN_0040ca47(void * param_1)
 * body: 0040ca47-0040ca8f
 */

undefined4 __cdecl FUN_0040ca47(void *param_1)

{
  undefined4 local_8;
  
  if (DAT_0043d6bc != 0) {
    for (local_8 = 0; -1 < *(int *)((int)param_1 + local_8 * 4); local_8 = local_8 + 1) {
      FUN_0040c27a(param_1,*(int *)((int)param_1 + local_8 * 4));
    }
  }
  return 0;
}


