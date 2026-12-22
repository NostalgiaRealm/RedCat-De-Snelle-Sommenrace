
/* ==== FUN_10015d0f @ 10015d0f ==== 
 * signature: undefined __stdcall FUN_10015d0f(void)
 * body: 10015d0f-10015d29
 */

void FUN_10015d0f(void)

{
  if ((DAT_1002f52c & 1) == 0) {
    DAT_1002f52c = DAT_1002f52c | 1;
    CWnd::~CWnd((CWnd *)&DAT_1002f530);
    return;
  }
  return;
}


