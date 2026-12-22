
/* ==== FUN_0046d350 @ 0046d350 ==== 
 * signature: int * __cdecl FUN_0046d350(LPCSTR param_1)
 * body: 0046d350-0046d4b1
 */

int * __cdecl FUN_0046d350(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_00512a90 == 0) || (DAT_00512a94 == 1)) {
    piVar2 = (int *)FUN_004721a0(param_1,&DAT_004a2e6c);
    if (piVar2 == (int *)0x0) {
      FUN_004659d0(s__s__d____file_open_failed___s__004a3678);
      return (int *)0x0;
    }
  }
  else {
    iVar3 = 0;
    if (0 < DAT_00512a84) {
      iVar4 = 0;
      do {
        iVar1 = __strcmpi((char *)(DAT_00512a88 + iVar4),param_1);
        if (iVar1 == 0) {
          DAT_00512a8c = *(int *)(DAT_00512a88 + 0x14 + iVar3 * 0x1c);
          DAT_00512a78 = *(int *)(DAT_00512a88 + iVar3 * 0x1c + 0x18) + DAT_00512a8c;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar3 < DAT_00512a84);
    }
    if (iVar3 != (short)DAT_00512a84) {
      FUN_00473fd0(DAT_00512a80,DAT_00512a8c,0);
      FUN_00481580((int)DAT_00512a80);
      FUN_004659d0(s__s__d____file_open_succeeded___s_004a3640);
      return DAT_00512a80;
    }
    piVar2 = (int *)FUN_004721a0(param_1,&DAT_004a2e6c);
    if (piVar2 == (int *)0x0) {
      FUN_004659d0(s__s__d____file_open_failed___s__004a3678);
      return (int *)0x0;
    }
  }
  FUN_004659d0(s__s__d____file_open_succeeded___s_004a3618);
  return piVar2;
}


