
/* ==== FUN_00403e90 @ 00403e90 ==== 
 * signature: undefined __stdcall FUN_00403e90(void)
 * body: 00403e90-00403eaf
 */

void FUN_00403e90(void)

{
  HANDLE hProcess;
  
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,0x100);
  return;
}


