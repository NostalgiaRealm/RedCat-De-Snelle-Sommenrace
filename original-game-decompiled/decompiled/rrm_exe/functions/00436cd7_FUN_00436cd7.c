
/* ==== FUN_00436cd7 @ 00436cd7 ==== 
 * signature: int * __cdecl FUN_00436cd7(LPCSTR param_1, int * param_2, int * param_3)
 * body: 00436cd7-00436e7c
 */

int * __cdecl FUN_00436cd7(LPCSTR param_1,int *param_2,int *param_3)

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
    FUN_004262e6((byte *)s__s__d____header_read__00470608);
    if ((pFVar1->_flag & 0x20U) == 0) {
      FUN_004262e6((byte *)s__s__d____no_error_header_read__00470630);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_004262e6((byte *)s_creating_surface__d__d_00470654);
        local_88 = (int *)FUN_00427623(*param_2,*param_3);
        FUN_004262e6((byte *)s_creation_succesfull_0047066c);
        FUN_00437fd0(local_88,(undefined4 *)pFVar1,(int)local_42,*param_3);
      }
      FUN_004262e6((byte *)s__s__d____closing_00470690);
      FUN_0042bd80(pFVar1);
    }
    else {
      FUN_0042bd80(pFVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}


