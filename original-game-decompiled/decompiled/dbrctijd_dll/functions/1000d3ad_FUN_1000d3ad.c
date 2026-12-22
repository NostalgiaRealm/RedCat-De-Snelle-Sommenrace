
/* ==== FUN_1000d3ad @ 1000d3ad ==== 
 * signature: undefined __thiscall FUN_1000d3ad(void * this, int param_1, short param_2)
 * body: 1000d3ad-1000d3ee
 */

void __thiscall FUN_1000d3ad(void *this,int param_1,short param_2)

{
  if (param_2 == 10) {
    *(undefined2 *)this = 10;
  }
  else {
    if (param_2 == 0xb) {
      *(undefined2 *)this = 0xb;
      if (param_1 == 0) {
        *(undefined2 *)((int)this + 8) = 0;
        return;
      }
      *(undefined2 *)((int)this + 8) = 0xffff;
      return;
    }
    *(undefined2 *)this = 3;
  }
  *(int *)((int)this + 8) = param_1;
  return;
}


