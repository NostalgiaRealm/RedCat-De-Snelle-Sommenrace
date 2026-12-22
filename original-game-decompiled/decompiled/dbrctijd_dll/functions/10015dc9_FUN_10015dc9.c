
/* ==== FUN_10015dc9 @ 10015dc9 ==== 
 * signature: undefined __stdcall FUN_10015dc9(void)
 * body: 10015dc9-10015de3
 */

void FUN_10015dc9(void)

{
  if ((DAT_1002f52c & 8) == 0) {
    DAT_1002f52c = DAT_1002f52c | 8;
    CWnd::~CWnd((CWnd *)&DAT_1002f470);
    return;
  }
  return;
}


