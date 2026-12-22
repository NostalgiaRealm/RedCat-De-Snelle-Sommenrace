
/* ==== FUN_1000d712 @ 1000d712 ==== 
 * signature: undefined __thiscall FUN_1000d712(void * this, int param_1, int param_2, UINT param_3, RECT * param_4, LPCSTR param_5, UINT param_6, INT * param_7)
 * body: 1000d712-1000d736
 */

void __thiscall
FUN_1000d712(void *this,int param_1,int param_2,UINT param_3,RECT *param_4,LPCSTR param_5,
            UINT param_6,INT *param_7)

{
  ExtTextOutA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


