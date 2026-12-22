
/* ==== FUN_00404d1e @ 00404d1e ==== 
 * signature: undefined __stdcall FUN_00404d1e(void)
 * body: 00404d1e-00404f71
 */

void FUN_00404d1e(void)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  void *this;
  char *this_00;
  char *local_26c;
  undefined4 local_268 [4];
  char *local_258;
  int local_254;
  CHAR local_250 [576];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449b1c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004060d0(local_268);
  local_8 = 0;
  GetPrivateProfileStringA(&DAT_00454780,(LPCSTR)0x0,&DAT_0046d2ac,local_250,0x240,&DAT_0046c858);
  local_254 = 0;
  local_258 = local_250;
  while ((*local_258 != '\0' && (local_254 < 0x40))) {
    local_26c = local_258;
    FUN_004061b0((int *)&local_26c);
    if ((*local_26c == '\0') ||
       (((*local_26c != 'V' && (*local_26c != 'v')) ||
        (uVar2 = FUN_0043fa8d(local_26c,(int)local_26c[1]), uVar2 == 0)))) {
      if ((*local_26c != '\0') &&
         (((this_00 = local_26c, *local_26c == 'X' ||
           (this_00 = (char *)(int)*local_26c, this_00 == (char *)0x78)) &&
          ((uVar2 = FUN_0043fa8d(this_00,(int)local_26c[1]), uVar2 != 0 &&
           ((iVar3 = FUN_0043fa82(local_26c + 1,(byte *)(local_26c + 1)), iVar3 < 0 || (3 < iVar3)))
           ))))) {
        FUN_00423b10((byte *)s_AZ___ERR___Invalid_exit_question_004547d8);
      }
    }
    else {
      iVar3 = FUN_0043fa82(this,(byte *)(local_26c + 1));
      if ((iVar3 < 0) || (0x40 < iVar3)) {
        FUN_00423b10((byte *)s_AZ___ERR___Main_question__d_exce_00454784);
      }
      else if (0 < iVar3) {
        uVar2 = FUN_004062f0(local_268,(char)iVar3 - 1);
        if (uVar2 == 0) {
          FUN_00406320(local_268,(char)iVar3 - 1);
        }
        else {
          FUN_00423b10((byte *)s_AZ___ERR___Duplicate_main_questi_004547ac);
        }
      }
    }
    sVar1 = _strlen(local_258);
    local_258 = local_258 + sVar1 + 1;
  }
  FUN_004062c0(&DAT_0046caa0,(int)local_268);
  local_8 = 0xffffffff;
  FUN_00406110(local_268);
  ExceptionList = local_10;
  return;
}


