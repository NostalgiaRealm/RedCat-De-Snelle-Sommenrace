
/* ==== FUN_00468bd0 @ 00468bd0 ==== 
 * signature: undefined4 __cdecl FUN_00468bd0(LPCSTR param_1)
 * body: 00468bd0-00468c59
 */

undefined4 __cdecl FUN_00468bd0(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_0050b118 == 0) || (DAT_0050b11c == 1)) {
    piVar2 = (int *)FUN_0046d830(param_1,&DAT_0049b7b4);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
  }
  else {
    iVar4 = 0;
    if (0 < DAT_0050b10c) {
      iVar3 = 0;
      do {
        iVar1 = __strcmpi((char *)(DAT_0050b110 + iVar3),param_1);
        if (iVar1 == 0) {
          return 1;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (iVar4 < DAT_0050b10c);
    }
    piVar2 = (int *)FUN_0046d830(param_1,&DAT_0049b7b4);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
  }
  FUN_0046d630(piVar2);
  return 1;
}


