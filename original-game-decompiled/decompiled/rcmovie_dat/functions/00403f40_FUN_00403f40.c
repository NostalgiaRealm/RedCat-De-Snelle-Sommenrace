
/* ==== FUN_00403f40 @ 00403f40 ==== 
 * signature: undefined __stdcall FUN_00403f40(void)
 * body: 00403f40-00403f5f
 */

void FUN_00403f40(void)

{
  HANDLE hProcess;
  
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,0x100);
  return;
}


