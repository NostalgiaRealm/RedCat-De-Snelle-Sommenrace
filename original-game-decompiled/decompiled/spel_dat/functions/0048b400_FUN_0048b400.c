
/* ==== FUN_0048b400 @ 0048b400 ==== 
 * signature: undefined4 __cdecl FUN_0048b400(LPCSTR param_1)
 * body: 0048b400-0048b48a
 */

undefined4 __cdecl FUN_0048b400(LPCSTR param_1)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_005361a4 == 0) || (DAT_005361a8 == 1)) {
    pFVar2 = (FILE *)FUN_004906d1(param_1,&DAT_004c6b68);
    if (pFVar2 == (FILE *)0x0) {
      return 0;
    }
  }
  else {
    iVar4 = 0;
    if (0 < DAT_00536198) {
      iVar3 = 0;
      do {
        iVar1 = __strcmpi((char *)(iVar3 + DAT_0053619c),param_1);
        if (iVar1 == 0) {
          return 1;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (iVar4 < DAT_00536198);
    }
    pFVar2 = (FILE *)FUN_004906d1(param_1,&DAT_004c6b68);
    if (pFVar2 == (FILE *)0x0) {
      return 0;
    }
  }
  FUN_00490551(pFVar2);
  return 1;
}


