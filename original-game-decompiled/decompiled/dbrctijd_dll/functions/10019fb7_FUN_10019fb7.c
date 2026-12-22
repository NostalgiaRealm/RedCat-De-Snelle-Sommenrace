
/* ==== FUN_10019fb7 @ 10019fb7 ==== 
 * signature: CWnd * __thiscall FUN_10019fb7(void * this, byte param_1)
 * body: 10019fb7-10019fd6
 */

CWnd * __thiscall FUN_10019fb7(void *this,byte param_1)

{
  CWnd::~CWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_1000d5c6(&DAT_1002f448,this);
  }
  return this;
}


