
/* ==== FUN_00409f15 @ 00409f15 ==== 
 * signature: undefined4 __cdecl FUN_00409f15(LPCSTR param_1)
 * body: 00409f15-00409fd7
 */

undefined4 __cdecl FUN_00409f15(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  if ((DAT_0043d430 == 0) || (DAT_0043d434 == 1)) {
    pFVar1 = (FILE *)FUN_0041f416(param_1,&DAT_00431398);
    if (pFVar1 == (FILE *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_0041f2b8(pFVar1);
      uVar2 = 1;
    }
  }
  else {
    for (local_8 = 0; local_8 < DAT_0043d424; local_8 = local_8 + 1) {
      iVar3 = __strcmpi((char *)(DAT_0043d428 + local_8 * 0x1c),param_1);
      if (iVar3 == 0) {
        return 1;
      }
    }
    pFVar1 = (FILE *)FUN_0041f416(param_1,&DAT_0043139c);
    if (pFVar1 == (FILE *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_0041f2b8(pFVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}


