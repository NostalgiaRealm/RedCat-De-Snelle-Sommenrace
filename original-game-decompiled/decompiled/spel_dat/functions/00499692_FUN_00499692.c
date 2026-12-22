
/* ==== FUN_00499692 @ 00499692 ==== 
 * signature: undefined __stdcall FUN_00499692(void)
 * body: 00499692-004998ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00499692(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_00540d38 = 0;
  DAT_004c9668 = 0xffffffff;
  DAT_004c9658 = 0xffffffff;
  _Str1 = (uint *)FUN_00491fdb("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_00540d40);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_004c95c0 = (void *)(DAT_00540d40 * 0x3c);
    DAT_00540d38 = 1;
    if (DAT_00540d86 != 0) {
      DAT_004c95c0 = (void *)((int)DAT_004c95c0 + DAT_00540d94 * 0x3c);
    }
    if ((DAT_00540dda == 0) || (DAT_00540de8 == 0)) {
      DAT_004c95c4 = 0;
      _DAT_004c95c8 = 0;
    }
    else {
      DAT_004c95c4 = 1;
      _DAT_004c95c8 = (DAT_00540de8 - DAT_00540d94) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_00540bcc,0x220,(LPCWSTR)&DAT_00540d44,-1,PTR_DAT_004c964c,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_004c964c = 0;
    }
    else {
      PTR_DAT_004c964c[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_00540bcc,0x220,(LPCWSTR)&DAT_00540d98,-1,PTR_DAT_004c9650,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_004c9650[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_00540dec != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_00540dec), iVar4 == 0)) {
      return;
    }
    FUN_00491545(DAT_00540dec);
    sVar5 = _strlen((char *)_Str1);
    DAT_00540dec = _malloc(sVar5 + 1);
    if (DAT_00540dec == (uint *)0x0) {
      return;
    }
    FUN_00495c60(DAT_00540dec,_Str1);
    _strncpy(PTR_DAT_004c964c,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_004c964c[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_00490a9f(this,(byte *)_Source);
    DAT_004c95c0 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_00490a9f(DAT_004c95c0,(byte *)_Source);
      DAT_004c95c0 = (void *)((int)DAT_004c95c0 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_00490a9f(DAT_004c95c0,(byte *)_Source);
        DAT_004c95c0 = (void *)((int)DAT_004c95c0 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_004c95c0 = (void *)-(int)DAT_004c95c0;
    }
    DAT_004c95c4 = (int)(char)*_Source;
    if (DAT_004c95c4 != 0) {
      _strncpy(PTR_DAT_004c9650,(char *)_Source,3);
      PTR_DAT_004c9650[3] = 0;
      return;
    }
  }
  *PTR_DAT_004c9650 = 0;
  return;
}


