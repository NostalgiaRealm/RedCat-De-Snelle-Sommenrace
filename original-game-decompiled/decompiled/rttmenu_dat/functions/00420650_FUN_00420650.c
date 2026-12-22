
/* ==== FUN_00420650 @ 00420650 ==== 
 * signature: void * __cdecl FUN_00420650(void * param_1, void * param_2, void * param_3)
 * body: 00420650-0042067f
 */

void * __cdecl FUN_00420650(void *param_1,void *param_2,void *param_3)

{
  while (param_1 != param_2) {
    param_2 = (void *)((int)param_2 + -0x10);
    param_3 = (void *)((int)param_3 + -0x10);
    FUN_0041e210(param_3,param_2);
  }
  return param_3;
}


