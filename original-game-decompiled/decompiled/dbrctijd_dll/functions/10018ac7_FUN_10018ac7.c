
/* ==== FUN_10018ac7 @ 10018ac7 ==== 
 * signature: undefined __stdcall FUN_10018ac7(undefined4 * param_1)
 * body: 10018ac7-10018adf
 */

void FUN_10018ac7(undefined4 *param_1)

{
  if ((HGDIOBJ)*param_1 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*param_1);
    *param_1 = 0;
  }
  return;
}


