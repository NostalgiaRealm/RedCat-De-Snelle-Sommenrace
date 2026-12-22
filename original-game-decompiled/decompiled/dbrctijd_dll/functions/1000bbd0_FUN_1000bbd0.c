
/* ==== FUN_1000bbd0 @ 1000bbd0 ==== 
 * signature: undefined4 * __thiscall FUN_1000bbd0(void * this, int * param_1)
 * body: 1000bbd0-1000bbe3
 */

undefined4 * __thiscall FUN_1000bbd0(void *this,int *param_1)

{
  *(int **)this = param_1;
  (**(code **)(*param_1 + 4))();
  return this;
}


