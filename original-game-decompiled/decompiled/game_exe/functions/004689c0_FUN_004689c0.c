
/* ==== FUN_004689c0 @ 004689c0 ==== 
 * signature: int * __cdecl FUN_004689c0(LPCSTR param_1)
 * body: 004689c0-00468b21
 */

int * __cdecl FUN_004689c0(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_0050b118 == 0) || (DAT_0050b11c == 1)) {
    piVar2 = (int *)FUN_0046d830(param_1,&DAT_0049b7b4);
    if (piVar2 == (int *)0x0) {
      FUN_00461040(s__s__d____file_open_failed___s__0049bfc0);
      return (int *)0x0;
    }
  }
  else {
    iVar3 = 0;
    if (0 < DAT_0050b10c) {
      iVar4 = 0;
      do {
        iVar1 = __strcmpi((char *)(DAT_0050b110 + iVar4),param_1);
        if (iVar1 == 0) {
          DAT_0050b114 = *(int *)(DAT_0050b110 + 0x14 + iVar3 * 0x1c);
          DAT_0050b100 = *(int *)(DAT_0050b110 + iVar3 * 0x1c + 0x18) + DAT_0050b114;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar3 < DAT_0050b10c);
    }
    if (iVar3 != (short)DAT_0050b10c) {
      FUN_0046f2b0(DAT_0050b108,DAT_0050b114,0);
      FUN_0047c310((int)DAT_0050b108);
      FUN_00461040(s__s__d____file_open_succeeded___s_0049bf88);
      return DAT_0050b108;
    }
    piVar2 = (int *)FUN_0046d830(param_1,&DAT_0049b7b4);
    if (piVar2 == (int *)0x0) {
      FUN_00461040(s__s__d____file_open_failed___s__0049bfc0);
      return (int *)0x0;
    }
  }
  FUN_00461040(s__s__d____file_open_succeeded___s_0049bf60);
  return piVar2;
}


