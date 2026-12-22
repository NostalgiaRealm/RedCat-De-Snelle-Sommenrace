
/* ==== FUN_0044649f @ 0044649f ==== 
 * signature: undefined __stdcall FUN_0044649f(void)
 * body: 0044649f-004466fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044649f(void)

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
  
  DAT_004835a0 = 0;
  DAT_0046bdc8 = 0xffffffff;
  DAT_0046bdb8 = 0xffffffff;
  _Str1 = (uint *)FUN_0044129a("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_004835a8);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_0046bd20 = (void *)(DAT_004835a8 * 0x3c);
    DAT_004835a0 = 1;
    if (DAT_004835ee != 0) {
      DAT_0046bd20 = (void *)((int)DAT_0046bd20 + DAT_004835fc * 0x3c);
    }
    if ((DAT_00483642 == 0) || (DAT_00483650 == 0)) {
      DAT_0046bd24 = 0;
      _DAT_0046bd28 = 0;
    }
    else {
      DAT_0046bd24 = 1;
      _DAT_0046bd28 = (DAT_00483650 - DAT_004835fc) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_00483424,0x220,(LPCWSTR)&DAT_004835ac,-1,PTR_DAT_0046bdac,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0046bdac = 0;
    }
    else {
      PTR_DAT_0046bdac[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_00483424,0x220,(LPCWSTR)&DAT_00483600,-1,PTR_DAT_0046bdb0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_0046bdb0[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_00483654 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_00483654), iVar4 == 0)) {
      return;
    }
    FUN_00440b62(DAT_00483654);
    sVar5 = _strlen((char *)_Str1);
    DAT_00483654 = _malloc(sVar5 + 1);
    if (DAT_00483654 == (uint *)0x0) {
      return;
    }
    FUN_0043f300(DAT_00483654,_Str1);
    _strncpy(PTR_DAT_0046bdac,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0046bdac[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0043f9f7(this,(byte *)_Source);
    DAT_0046bd20 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0043f9f7(DAT_0046bd20,(byte *)_Source);
      DAT_0046bd20 = (void *)((int)DAT_0046bd20 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0043f9f7(DAT_0046bd20,(byte *)_Source);
        DAT_0046bd20 = (void *)((int)DAT_0046bd20 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0046bd20 = (void *)-(int)DAT_0046bd20;
    }
    DAT_0046bd24 = (int)(char)*_Source;
    if (DAT_0046bd24 != 0) {
      _strncpy(PTR_DAT_0046bdb0,(char *)_Source,3);
      PTR_DAT_0046bdb0[3] = 0;
      return;
    }
  }
  *PTR_DAT_0046bdb0 = 0;
  return;
}


