
/* ==== FUN_004205e0 @ 004205e0 ==== 
 * signature: void * __cdecl FUN_004205e0(void * param_1, void * param_2, void * param_3)
 * body: 004205e0-00420611
 */

void * __cdecl FUN_004205e0(void *param_1,void *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x10)) {
    FUN_0041e210(param_3,param_1);
    param_3 = (void *)((int)param_3 + 0x10);
  }
  return param_3;
}


