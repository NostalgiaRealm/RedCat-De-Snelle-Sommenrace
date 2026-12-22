
/* ==== FUN_10015d8b @ 10015d8b ==== 
 * signature: undefined __stdcall FUN_10015d8b(void)
 * body: 10015d8b-10015da5
 */

void FUN_10015d8b(void)

{
  if ((DAT_1002f52c & 4) == 0) {
    DAT_1002f52c = DAT_1002f52c | 4;
    CWnd::~CWnd((CWnd *)&DAT_1002f4b0);
    return;
  }
  return;
}


