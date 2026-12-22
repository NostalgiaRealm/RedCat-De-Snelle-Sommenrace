
/* ==== FUN_0042dc80 @ 0042dc80 ==== 
 * signature: int * __cdecl FUN_0042dc80(LPCSTR param_1)
 * body: 0042dc80-0042dde3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __cdecl FUN_0042dc80(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_0048296c == 0) || (DAT_00482970 == 1)) {
    piVar2 = (int *)FUN_004409f3(param_1,&DAT_00466268);
    if (piVar2 == (int *)0x0) {
      FUN_00423b10((byte *)s__s__d____file_open_failed___s__00467384);
      return (int *)0x0;
    }
  }
  else {
    iVar3 = 0;
    if (0 < _DAT_00482960) {
      iVar4 = 0;
      do {
        iVar1 = __strcmpi((char *)(iVar4 + DAT_00482964),param_1);
        if (iVar1 == 0) {
          DAT_00482968 = *(int *)(DAT_00482964 + 0x14 + iVar3 * 0x1c);
          DAT_00482954 = *(int *)(DAT_00482964 + iVar3 * 0x1c + 0x18) + DAT_00482968;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar3 < _DAT_00482960);
    }
    if (iVar3 != DAT_00482960) {
      FUN_00440c1f(DAT_0048295c,DAT_00482968,0);
      FUN_00449ac7((int)DAT_0048295c);
      FUN_00423b10((byte *)s__s__d____file_open_succeeded___s_0046734c);
      return DAT_0048295c;
    }
    piVar2 = (int *)FUN_004409f3(param_1,&DAT_00466268);
    if (piVar2 == (int *)0x0) {
      FUN_00423b10((byte *)s__s__d____file_open_failed___s__00467384);
      return (int *)0x0;
    }
  }
  FUN_00423b10((byte *)s__s__d____file_open_succeeded___s_00467324);
  return piVar2;
}


