
/* ==== FUN_0043a840 @ 0043a840 ==== 
 * signature: undefined __stdcall FUN_0043a840(void)
 * body: 0043a840-0043a8f4
 */

void FUN_0043a840(void)

{
  int iVar1;
  _STARTUPINFOA *p_Var2;
  _PROCESS_INFORMATION local_254;
  _STARTUPINFOA local_244;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  p_Var2 = &local_244;
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    p_Var2->cb = 0;
    p_Var2 = (_STARTUPINFOA *)&p_Var2->lpReserved;
  }
  local_254.hProcess = (HANDLE)0x0;
  local_244.cb = 0x44;
  local_254.hThread = (HANDLE)0x0;
  local_254.dwProcessId = 0;
  local_254.dwThreadId = 0;
  FUN_00485460(s_rrm_ini_004b5dbc);
  FUN_00485610(s_Modules_004b5dcc,&DAT_004b5dc4,local_200,0x100);
  FUN_00485610(s_Modules_004b5ddc,s_Program_004b5dd4,local_100,0x100);
  CreateProcessA((LPCSTR)0x0,local_100,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0,
                 (LPVOID)0x0,local_200,&local_244,&local_254);
  CloseHandle(local_254.hProcess);
  CloseHandle(local_254.hThread);
  return;
}


