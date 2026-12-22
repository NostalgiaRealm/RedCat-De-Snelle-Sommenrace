
/* ==== FUN_00404f72 @ 00404f72 ==== 
 * signature: undefined __stdcall FUN_00404f72(void)
 * body: 00404f72-004050dc
 */

void FUN_00404f72(void)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *local_250;
  char *local_24c;
  int local_248;
  CHAR local_244 [576];
  
  GetPrivateProfileStringA((LPCSTR)0x0,&DAT_0046d2b4,&DAT_0046d2b0,local_244,0x240,&DAT_0046c858);
  local_248 = 0;
  local_24c = local_244;
  while ((*local_24c != '\0' && (local_248 < 0x40))) {
    local_250 = local_24c;
    FUN_004061b0((int *)&local_250);
    if ((*local_250 != '\0') && (*local_250 == 'O')) {
      uVar2 = FUN_0043fa8d((void *)0x4f,(int)local_250[1]);
      if (uVar2 != 0) {
        iVar3 = FUN_0043fa82(local_250 + 1,(byte *)(local_250 + 1));
        if ((iVar3 < 0) || (0x3f < iVar3)) {
          FUN_00423b10((byte *)s_AZ___ERR___Main_branch__d_exceed_00454808);
        }
        else if (0 < iVar3) {
          iVar4 = FUN_0041e470((int)(&DAT_0046caa0 + iVar3 * 0x10));
          if (iVar4 == 0) {
            FUN_004050dd(iVar3);
          }
          else {
            FUN_00423b10((byte *)s_AZ___ERR___Duplicate_branch__d___00454830);
          }
        }
      }
    }
    sVar1 = _strlen(local_24c);
    local_24c = local_24c + sVar1 + 1;
  }
  return;
}


