
/* ==== FUN_0041b000 @ 0041b000 ==== 
 * signature: undefined4 __stdcall FUN_0041b000(undefined4 param_1, LPCSTR param_2)
 * body: 0041b000-0041b0ce
 */

undefined4 FUN_0041b000(undefined4 param_1,LPCSTR param_2)

{
  char cVar1;
  LPCSTR pCVar2;
  FILE *pFVar3;
  undefined4 uVar4;
  uint uVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00459948;
  local_c = ExceptionList;
  local_4 = 0;
  pCVar2 = "";
  if (param_2 != (LPCSTR)0x0) {
    pCVar2 = param_2;
  }
  ExceptionList = &local_c;
  pFVar3 = (FILE *)FUN_0042bbc9(pCVar2);
  if (pFVar3 != (FILE *)0x0) {
    uVar4 = FUN_0042bd80(pFVar3);
    if (param_2 != (LPCSTR)0x0) {
      cVar1 = param_2[-1];
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        param_2[-1] = cVar1 + -1;
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      uVar4 = FUN_0044d596(param_2 + -1);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar5 = 0;
  if (param_2 != (LPCSTR)0x0) {
    cVar1 = param_2[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      param_2[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return 0;
    }
    uVar5 = FUN_0044d596(param_2 + -1);
  }
  ExceptionList = local_c;
  return uVar5 & 0xffffff00;
}


