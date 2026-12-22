
/* ==== FUN_00428c80 @ 00428c80 ==== 
 * signature: undefined __stdcall FUN_00428c80(void)
 * body: 00428c80-00428c9f
 */

void FUN_00428c80(void)

{
  HANDLE hProcess;
  
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,0x100);
  return;
}


