
/* ==== URLMON.DLL::CoInternetGetSession @ 0044d590 ==== 
 * signature: HRESULT __stdcall CoInternetGetSession(DWORD dwSessionMode, IInternetSession * * ppIInternetSession, DWORD dwReserved)
 * body: 0044d590-0044d595
 * thunk to: URLMON.DLL::CoInternetGetSession
 */

HRESULT CoInternetGetSession
                  (DWORD dwSessionMode,IInternetSession **ppIInternetSession,DWORD dwReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0044d590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInternetGetSession(dwSessionMode,ppIInternetSession,dwReserved);
  return HVar1;
}


