
/* ==== FUN_00420280 @ 00420280 ==== 
 * signature: undefined __stdcall FUN_00420280(void * param_1, void * param_2)
 * body: 00420280-004202ad
 */

void FUN_00420280(void *param_1,void *param_2)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x10)) {
    FUN_00420500(param_1);
  }
  return;
}


