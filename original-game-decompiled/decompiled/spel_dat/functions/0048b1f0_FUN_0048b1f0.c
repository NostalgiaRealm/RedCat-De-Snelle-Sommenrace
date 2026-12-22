
/* ==== FUN_0048b1f0 @ 0048b1f0 ==== 
 * signature: int * __cdecl FUN_0048b1f0(LPCSTR param_1)
 * body: 0048b1f0-0048b353
 */

int * __cdecl FUN_0048b1f0(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_005361a4 == 0) || (DAT_005361a8 == 1)) {
    piVar2 = (int *)FUN_004906d1(param_1,&DAT_004c6b68);
    if (piVar2 == (int *)0x0) {
      FUN_00483530((byte *)s__s__d____file_open_failed___s__004c7344);
      return (int *)0x0;
    }
  }
  else {
    iVar3 = 0;
    if (0 < DAT_00536198) {
      iVar4 = 0;
      do {
        iVar1 = __strcmpi((char *)(iVar4 + DAT_0053619c),param_1);
        if (iVar1 == 0) {
          DAT_005361a0 = *(int *)(DAT_0053619c + 0x14 + iVar3 * 0x1c);
          DAT_0053618c = *(int *)(DAT_0053619c + iVar3 * 0x1c + 0x18) + DAT_005361a0;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar3 < DAT_00536198);
    }
    if (iVar3 != (short)DAT_00536198) {
      FUN_004918ab(DAT_00536194,DAT_005361a0,0);
      FUN_0049d319((int)DAT_00536194);
      FUN_00483530((byte *)s__s__d____file_open_succeeded___s_004c730c);
      return DAT_00536194;
    }
    piVar2 = (int *)FUN_004906d1(param_1,&DAT_004c6b68);
    if (piVar2 == (int *)0x0) {
      FUN_00483530((byte *)s__s__d____file_open_failed___s__004c7344);
      return (int *)0x0;
    }
  }
  FUN_00483530((byte *)s__s__d____file_open_succeeded___s_004c72e4);
  return piVar2;
}


