
/* ==== URLMON.DLL::CoInternetGetSession @ 00448718 ==== 
 * signature: HRESULT __stdcall CoInternetGetSession(DWORD dwSessionMode, IInternetSession * * ppIInternetSession, DWORD dwReserved)
 * body: 00448718-0044871d
 * thunk to: URLMON.DLL::CoInternetGetSession
 */

HRESULT CoInternetGetSession
                  (DWORD dwSessionMode,IInternetSession **ppIInternetSession,DWORD dwReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00448718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInternetGetSession(dwSessionMode,ppIInternetSession,dwReserved);
  return HVar1;
}


