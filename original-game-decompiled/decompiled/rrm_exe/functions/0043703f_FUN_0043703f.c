
/* ==== FUN_0043703f @ 0043703f ==== 
 * signature: int * __cdecl FUN_0043703f(LPCSTR param_1, int * param_2, int * param_3, undefined4 param_4)
 * body: 0043703f-004371e8
 */

int * __cdecl FUN_0043703f(LPCSTR param_1,int *param_2,int *param_3,undefined4 param_4)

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
  
  pFVar1 = (FILE *)FUN_0042bbc9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    if (DAT_0047c89c != 0) {
      FUN_004366b2((int *)pFVar1,local_388);
    }
    FUN_0042b978((int *)pFVar1,0,0);
    FUN_0044e4a2(&local_84,0x80,1,(int *)pFVar1);
    FUN_004262e6((byte *)s__s__d____header_read__00470758);
    if ((pFVar1->_flag & 0x20U) == 0) {
      FUN_004262e6((byte *)s__s__d____no_error_header_read__00470780);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_004262e6((byte *)s_creating_surface__d__d_004707a4);
        local_88 = (int *)FUN_00427772(*param_2,*param_3,param_4);
        FUN_004262e6((byte *)s_creation_succesfull_004707bc);
        FUN_00437fd0(local_88,(undefined4 *)pFVar1,(int)local_42,*param_3);
      }
      FUN_004262e6((byte *)s__s__d____closing_004707e0);
      FUN_0042bd80(pFVar1);
    }
    else {
      FUN_0042bd80(pFVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}


