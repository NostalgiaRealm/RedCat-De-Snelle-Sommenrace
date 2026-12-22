
/* ==== FUN_1000d0e0 @ 1000d0e0 ==== 
 * signature: undefined2 * __cdecl FUN_1000d0e0(undefined2 * param_1, LPCSTR param_2)
 * body: 1000d0e0-1000d10a
 */

undefined2 * __cdecl FUN_1000d0e0(undefined2 *param_1,LPCSTR param_2)

{
  char cVar1;
  BSTR pOVar2;
  uint uVar3;
  LPCSTR pCVar4;
  
  uVar3 = 0xffffffff;
  *param_1 = 8;
  pCVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pCVar4;
    pCVar4 = pCVar4 + 1;
  } while (cVar1 != '\0');
  pOVar2 = SysAllocStringByteLen(param_2,~uVar3 - 1);
  *(BSTR *)(param_1 + 4) = pOVar2;
  return param_1;
}


