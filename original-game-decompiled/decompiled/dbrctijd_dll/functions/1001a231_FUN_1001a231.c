
/* ==== FUN_1001a231 @ 1001a231 ==== 
 * signature: bool __stdcall FUN_1001a231(void)
 * body: 1001a231-1001a253
 */

bool FUN_1001a231(void)

{
  UINT CodePage;
  _cpinfo *lpCPInfo;
  _cpinfo local_18;
  
  lpCPInfo = &local_18;
  CodePage = GetOEMCP();
  GetCPInfo(CodePage,lpCPInfo);
  return 1 < local_18.MaxCharSize;
}


