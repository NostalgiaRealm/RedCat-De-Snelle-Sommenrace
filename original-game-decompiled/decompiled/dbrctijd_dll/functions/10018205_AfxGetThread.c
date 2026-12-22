
/* ==== AfxGetThread @ 10018205 ==== 
 * signature: CWinThread * __stdcall AfxGetThread(void)
 * body: 10018205-10018219
 * note: Library Function - Single Match  class CWinThread * __stdcall AfxGetThread(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CWinThread * __stdcall AfxGetThread(void)
   
   Library: Visual Studio 1998 Release */

CWinThread * AfxGetThread(void)

{
  int iVar1;
  CWinThread *pCVar2;
  
  iVar1 = FUN_10019bca();
  pCVar2 = *(CWinThread **)(iVar1 + 4);
  if (pCVar2 == (CWinThread *)0x0) {
    iVar1 = FUN_10019ba4();
    pCVar2 = *(CWinThread **)(iVar1 + 4);
  }
  return pCVar2;
}


