
/* ==== FUN_00409cb9 @ 00409cb9 ==== 
 * signature: int * __cdecl FUN_00409cb9(LPCSTR param_1)
 * body: 00409cb9-00409e6f
 */

int * __cdecl FUN_00409cb9(LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  if ((DAT_0043d430 == 0) || (DAT_0043d434 == 1)) {
    piVar1 = (int *)FUN_0041f416(param_1,&DAT_004311fc);
    if (piVar1 == (int *)0x0) {
      FUN_004014f6((byte *)s__s__d____file_open_failed___s__0043120c);
      piVar1 = (int *)0x0;
    }
    else {
      FUN_004014f6((byte *)s__s__d____file_open_succeeded___s_0043123c);
    }
  }
  else {
    for (local_8 = 0; local_8 < DAT_0043d424; local_8 = local_8 + 1) {
      iVar2 = __strcmpi((char *)(DAT_0043d428 + local_8 * 0x1c),param_1);
      if (iVar2 == 0) {
        DAT_0043d42c = *(int *)(DAT_0043d428 + 0x14 + local_8 * 0x1c);
        DAT_0043d418 = DAT_0043d42c + *(int *)(DAT_0043d428 + 0x18 + local_8 * 0x1c);
        break;
      }
    }
    if (local_8 == (short)DAT_0043d424) {
      piVar1 = (int *)FUN_0041f416(param_1,&DAT_00431264);
      if (piVar1 == (int *)0x0) {
        FUN_004014f6((byte *)s__s__d____file_open_failed___s__00431274);
        piVar1 = (int *)0x0;
      }
      else {
        FUN_004014f6((byte *)s__s__d____file_open_succeeded___s_004312a4);
      }
    }
    else {
      FUN_0041fc57(DAT_0043d420,DAT_0043d42c,0);
      FUN_00427cf4((int)DAT_0043d420);
      FUN_004014f6((byte *)s__s__d____file_open_succeeded___s_004312d8);
      piVar1 = DAT_0043d420;
    }
  }
  return piVar1;
}


