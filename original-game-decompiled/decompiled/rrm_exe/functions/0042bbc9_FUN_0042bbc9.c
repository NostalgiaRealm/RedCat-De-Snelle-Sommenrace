
/* ==== FUN_0042bbc9 @ 0042bbc9 ==== 
 * signature: int * __cdecl FUN_0042bbc9(LPCSTR param_1)
 * body: 0042bbc9-0042bd7f
 */

int * __cdecl FUN_0042bbc9(LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  if ((DAT_0047c8ec == 0) || (DAT_0047c8f0 == 1)) {
    piVar1 = (int *)FUN_0044e83e(param_1,&DAT_0046bb98);
    if (piVar1 == (int *)0x0) {
      FUN_004262e6((byte *)s__s__d____file_open_failed___s__0046bba8);
      piVar1 = (int *)0x0;
    }
    else {
      FUN_004262e6((byte *)s__s__d____file_open_succeeded___s_0046bbd8);
    }
  }
  else {
    for (local_8 = 0; local_8 < DAT_0047c8e0; local_8 = local_8 + 1) {
      iVar2 = __strcmpi((char *)(DAT_0047c8e4 + local_8 * 0x1c),param_1);
      if (iVar2 == 0) {
        DAT_0047c8e8 = *(int *)(DAT_0047c8e4 + 0x14 + local_8 * 0x1c);
        DAT_0047c8d4 = DAT_0047c8e8 + *(int *)(DAT_0047c8e4 + 0x18 + local_8 * 0x1c);
        break;
      }
    }
    if (local_8 == (short)DAT_0047c8e0) {
      piVar1 = (int *)FUN_0044e83e(param_1,&DAT_0046bc00);
      if (piVar1 == (int *)0x0) {
        FUN_004262e6((byte *)s__s__d____file_open_failed___s__0046bc10);
        piVar1 = (int *)0x0;
      }
      else {
        FUN_004262e6((byte *)s__s__d____file_open_succeeded___s_0046bc40);
      }
    }
    else {
      FUN_0044eb2b(DAT_0047c8dc,DAT_0047c8e8,0);
      FUN_00457a58((int)DAT_0047c8dc);
      FUN_004262e6((byte *)s__s__d____file_open_succeeded___s_0046bc74);
      piVar1 = DAT_0047c8dc;
    }
  }
  return piVar1;
}


