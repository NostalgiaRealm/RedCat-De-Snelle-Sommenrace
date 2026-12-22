
/* ==== FUN_00424d3a @ 00424d3a ==== 
 * signature: undefined __stdcall FUN_00424d3a(void)
 * body: 00424d3a-00424f97
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424d3a(void)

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
  
  DAT_0043e448 = 0;
  DAT_00437a08 = 0xffffffff;
  DAT_004379f8 = 0xffffffff;
  _Str1 = (uint *)FUN_00426475("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0043e450);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_00437960 = (void *)(DAT_0043e450 * 0x3c);
    DAT_0043e448 = 1;
    if (DAT_0043e496 != 0) {
      DAT_00437960 = (void *)((int)DAT_00437960 + DAT_0043e4a4 * 0x3c);
    }
    if ((DAT_0043e4ea == 0) || (DAT_0043e4f8 == 0)) {
      DAT_00437964 = 0;
      _DAT_00437968 = 0;
    }
    else {
      DAT_00437964 = 1;
      _DAT_00437968 = (DAT_0043e4f8 - DAT_0043e4a4) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0043e560,0x220,(LPCWSTR)&DAT_0043e454,-1,PTR_DAT_004379ec,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_004379ec = 0;
    }
    else {
      PTR_DAT_004379ec[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0043e560,0x220,(LPCWSTR)&DAT_0043e4a8,-1,PTR_DAT_004379f0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_004379f0[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0043e4fc != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0043e4fc), iVar4 == 0)) {
      return;
    }
    FUN_0041fce3(DAT_0043e4fc);
    sVar5 = _strlen((char *)_Str1);
    DAT_0043e4fc = _malloc(sVar5 + 1);
    if (DAT_0043e4fc == (uint *)0x0) {
      return;
    }
    FUN_0041f6f0(DAT_0043e4fc,_Str1);
    _strncpy(PTR_DAT_004379ec,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_004379ec[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0041fb40(this,(byte *)_Source);
    DAT_00437960 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0041fb40(DAT_00437960,(byte *)_Source);
      DAT_00437960 = (void *)((int)DAT_00437960 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0041fb40(DAT_00437960,(byte *)_Source);
        DAT_00437960 = (void *)((int)DAT_00437960 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_00437960 = (void *)-(int)DAT_00437960;
    }
    DAT_00437964 = (int)(char)*_Source;
    if (DAT_00437964 != 0) {
      _strncpy(PTR_DAT_004379f0,(char *)_Source,3);
      PTR_DAT_004379f0[3] = 0;
      return;
    }
  }
  *PTR_DAT_004379f0 = 0;
  return;
}


