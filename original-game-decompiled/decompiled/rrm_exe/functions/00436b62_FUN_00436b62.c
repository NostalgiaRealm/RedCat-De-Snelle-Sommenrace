
/* ==== FUN_00436b62 @ 00436b62 ==== 
 * signature: undefined4 __cdecl FUN_00436b62(int param_1, LPCSTR param_2, uint param_3)
 * body: 00436b62-00436cd6
 */

undefined4 __cdecl FUN_00436b62(int param_1,LPCSTR param_2,uint param_3)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char local_38c [768];
  int local_8c;
  int local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  pFVar1 = (FILE *)FUN_0042bbc9(param_2);
  if (pFVar1 == (FILE *)0x0) {
    uVar2 = 1000;
  }
  else {
    if ((param_3 & 2) != 0) {
      FUN_004366b2((int *)pFVar1,local_38c);
    }
    FUN_0042b978((int *)pFVar1,0,0);
    FUN_0044e4a2(&local_84,0x80,1,(int *)pFVar1);
    if ((pFVar1->_flag & 0x20U) == 0) {
      if ((((param_3 & 1) != 0) && (local_84 == '\n')) && (local_83 == '\x05')) {
        local_8c = ((int)local_7a - (int)local_7e) + 1;
        local_88 = ((int)local_7c - (int)local_80) + 1;
        if (DAT_00468984 < local_8c) {
          local_8c = DAT_00468984;
        }
        FUN_004262e6((byte *)s_bpl__d__width__d_004705e8);
        FUN_00437b20(param_1,(undefined4 *)pFVar1,(int)local_42,local_8c);
      }
      if ((param_3 & 6) == 6) {
        FUN_0043573f((void *)0x6,DAT_0047cb44,0,0x100);
      }
      FUN_0042bd80(pFVar1);
      uVar2 = 0;
    }
    else {
      FUN_0044e6be(pFVar1);
      uVar2 = 0x3e9;
    }
  }
  return uVar2;
}


