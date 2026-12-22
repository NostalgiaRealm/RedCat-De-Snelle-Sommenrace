
/* ==== FUN_0046d560 @ 0046d560 ==== 
 * signature: undefined4 __cdecl FUN_0046d560(LPCSTR param_1)
 * body: 0046d560-0046d5e9
 */

undefined4 __cdecl FUN_0046d560(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_00512a90 == 0) || (DAT_00512a94 == 1)) {
    piVar2 = (int *)FUN_004721a0(param_1,&DAT_004a2e6c);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
  }
  else {
    iVar4 = 0;
    if (0 < DAT_00512a84) {
      iVar3 = 0;
      do {
        iVar1 = __strcmpi((char *)(DAT_00512a88 + iVar3),param_1);
        if (iVar1 == 0) {
          return 1;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (iVar4 < DAT_00512a84);
    }
    piVar2 = (int *)FUN_004721a0(param_1,&DAT_004a2e6c);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
  }
  FUN_00471fa0(piVar2);
  return 1;
}


