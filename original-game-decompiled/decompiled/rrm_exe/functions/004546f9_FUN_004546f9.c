
/* ==== FUN_004546f9 @ 004546f9 ==== 
 * signature: undefined __stdcall FUN_004546f9(void)
 * body: 004546f9-00454956
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004546f9(void)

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
  
  DAT_0047d8e8 = 0;
  DAT_00475cf8 = 0xffffffff;
  DAT_00475ce8 = 0xffffffff;
  _Str1 = (uint *)FUN_0044f367("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0047d8f0);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_00475c50 = (void *)(DAT_0047d8f0 * 0x3c);
    DAT_0047d8e8 = 1;
    if (DAT_0047d936 != 0) {
      DAT_00475c50 = (void *)((int)DAT_00475c50 + DAT_0047d944 * 0x3c);
    }
    if ((DAT_0047d98a == 0) || (DAT_0047d998 == 0)) {
      DAT_00475c54 = 0;
      _DAT_00475c58 = 0;
    }
    else {
      DAT_00475c54 = 1;
      _DAT_00475c58 = (DAT_0047d998 - DAT_0047d944) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0047d7a8,0x220,(LPCWSTR)&DAT_0047d8f4,-1,PTR_DAT_00475cdc,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_00475cdc = 0;
    }
    else {
      PTR_DAT_00475cdc[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0047d7a8,0x220,(LPCWSTR)&DAT_0047d948,-1,PTR_DAT_00475ce0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_00475ce0[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0047d99c != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0047d99c), iVar4 == 0)) {
      return;
    }
    FUN_0044e58a(DAT_0047d99c);
    sVar5 = _strlen((char *)_Str1);
    DAT_0047d99c = _malloc(sVar5 + 1);
    if (DAT_0047d99c == (uint *)0x0) {
      return;
    }
    FUN_0044efc0(DAT_0047d99c,_Str1);
    _strncpy(PTR_DAT_00475cdc,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_00475cdc[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0044dcf2(this,(byte *)_Source);
    DAT_00475c50 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0044dcf2(DAT_00475c50,(byte *)_Source);
      DAT_00475c50 = (void *)((int)DAT_00475c50 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0044dcf2(DAT_00475c50,(byte *)_Source);
        DAT_00475c50 = (void *)((int)DAT_00475c50 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_00475c50 = (void *)-(int)DAT_00475c50;
    }
    DAT_00475c54 = (int)(char)*_Source;
    if (DAT_00475c54 != 0) {
      _strncpy(PTR_DAT_00475ce0,(char *)_Source,3);
      PTR_DAT_00475ce0[3] = 0;
      return;
    }
  }
  *PTR_DAT_00475ce0 = 0;
  return;
}


