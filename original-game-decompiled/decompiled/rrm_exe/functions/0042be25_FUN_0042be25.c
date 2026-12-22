
/* ==== FUN_0042be25 @ 0042be25 ==== 
 * signature: undefined4 __cdecl FUN_0042be25(LPCSTR param_1)
 * body: 0042be25-0042bee7
 */

undefined4 __cdecl FUN_0042be25(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  if ((DAT_0047c8ec == 0) || (DAT_0047c8f0 == 1)) {
    pFVar1 = (FILE *)FUN_0044e83e(param_1,&DAT_0046bd34);
    if (pFVar1 == (FILE *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_0044e6be(pFVar1);
      uVar2 = 1;
    }
  }
  else {
    for (local_8 = 0; local_8 < DAT_0047c8e0; local_8 = local_8 + 1) {
      iVar3 = __strcmpi((char *)(DAT_0047c8e4 + local_8 * 0x1c),param_1);
      if (iVar3 == 0) {
        return 1;
      }
    }
    pFVar1 = (FILE *)FUN_0044e83e(param_1,&DAT_0046bd38);
    if (pFVar1 == (FILE *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_0044e6be(pFVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}


