
/* ==== FUN_10015d4d @ 10015d4d ==== 
 * signature: undefined __stdcall FUN_10015d4d(void)
 * body: 10015d4d-10015d67
 */

void FUN_10015d4d(void)

{
  if ((DAT_1002f52c & 2) == 0) {
    DAT_1002f52c = DAT_1002f52c | 2;
    CWnd::~CWnd((CWnd *)&DAT_1002f4f0);
    return;
  }
  return;
}


