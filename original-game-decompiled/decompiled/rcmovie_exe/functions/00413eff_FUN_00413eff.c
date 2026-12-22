
/* ==== FUN_00413eff @ 00413eff ==== 
 * signature: int * __cdecl FUN_00413eff(LPCSTR param_1, int * param_2, int * param_3, undefined4 param_4)
 * body: 00413eff-004140a8
 */

int * __cdecl FUN_00413eff(LPCSTR param_1,int *param_2,int *param_3,undefined4 param_4)

{
  FILE *pFVar1;
  char local_388 [768];
  int *local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  pFVar1 = (FILE *)FUN_00409cb9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    if (DAT_0043d71c != 0) {
      FUN_00413572((int *)pFVar1,local_388);
    }
    FUN_00409a68((int *)pFVar1,0,0);
    FUN_0041f30e(&local_84,0x80,1,(int *)pFVar1);
    FUN_004014f6((byte *)s__s__d____header_read__00434e14);
    if ((pFVar1->_flag & 0x20U) == 0) {
      FUN_004014f6((byte *)s__s__d____no_error_header_read__00434e3c);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_004014f6((byte *)s_creating_surface__d__d_00434e60);
        local_88 = (int *)FUN_00402982(*param_2,*param_3,param_4);
        FUN_004014f6((byte *)s_creation_succesfull_00434e78);
        FUN_00414e90(local_88,(undefined4 *)pFVar1,(int)local_42,*param_3);
      }
      FUN_004014f6((byte *)s__s__d____closing_00434e9c);
      FUN_00409e70(pFVar1);
    }
    else {
      FUN_00409e70(pFVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}


