
/* ==== FUN_0042e890 @ 0042e890 ==== 
 * signature: undefined __cdecl FUN_0042e890(float param_1)
 * body: 0042e890-0042ecc2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042e890(float param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  DWORD DVar4;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  
  bVar3 = FUN_0042be10();
  _DAT_0050042c = *(undefined4 *)(DAT_00509728 + (int)param_1 * 0xc4 + 0x98);
  DAT_00500580 = ((int)(char)bVar3 & 0x20U) >> 5;
  if (((bVar3 & 0x10) != 0) && (DVar4 = GetTickCount(), 500 < DVar4 - _DAT_005005a8)) {
    iVar5 = FUN_0044cb20();
    FUN_0044cd10(iVar5);
    _DAT_005005a8 = GetTickCount();
  }
  fVar2 = DAT_00500404;
  if (DAT_0050020a == 1) {
    if ((bVar3 & 4) == 0) {
      if ((bVar3 & 8) == 0) {
        DAT_00500404 = 20.0;
        DAT_00500574 = 0;
        goto LAB_0042ea8d;
      }
      if (DAT_00500404 <= 20.0) {
        if (DAT_00500404 <= 0.0) {
          DAT_00500404 = 0.0;
        }
        else {
          DAT_00500404 = DAT_00500404 - 10.0;
        }
      }
      else {
        DAT_00500404 = 10.0;
      }
    }
    else if (DAT_00500404 < 40.0) {
      DAT_00500404 = DAT_00500404 + 5.0;
    }
    else {
      DAT_00500404 = 40.0;
    }
    if (DAT_00500574 == 1) {
      DAT_00500404 = 20.0;
    }
  }
  else {
    if ((bVar3 & 4) == 0) {
      DAT_00500404 = 0.0;
    }
    else {
      fVar6 = FUN_00464af0(0x509578);
      fVar6 = fVar6 * (float10)70.0 + (float10)fVar2;
      DAT_00500404 = (float)fVar6;
      if ((float10)100.0 < fVar6) {
        DAT_00500404 = 100.0;
      }
    }
    if ((bVar3 & 8) == 0) {
      DAT_00500590 = 0;
    }
    else {
      FUN_00464af0(0x509578);
      lVar7 = __ftol();
      DAT_00500590 = (int)lVar7;
      if (100 < DAT_00500590) {
        DAT_00500590 = 100;
      }
    }
    fVar2 = _DAT_00500400;
    if (DAT_0050020a != 1) {
      param_1 = _DAT_00500400;
      fVar1 = 1.0 - ABS(_DAT_00500400) * 0.01;
      fVar1 = fVar1 + fVar1;
      if ((bVar3 & 1) != 0) {
        if (0.0 < _DAT_00500400) {
          _DAT_00500400 = 0.0;
          return;
        }
        if (_DAT_00500400 == 0.0) {
          param_1 = -15.0;
        }
        fVar6 = FUN_00464af0(0x509578);
        fVar6 = (float10)param_1 - fVar6 * (float10)fVar1 * (float10)200.0;
        _DAT_00500400 = (float)fVar6;
        if (fVar6 < (float10)-100.0) {
          _DAT_00500400 = -100.0;
          return;
        }
        return;
      }
      if ((bVar3 & 2) == 0) {
        if (0.0 < _DAT_00500400) {
          fVar6 = FUN_00464af0(0x509578);
          fVar6 = (float10)fVar2 - fVar6 * (float10)400.0;
          _DAT_00500400 = (float)fVar6;
          if (fVar6 < (float10)0.0) {
            _DAT_00500400 = 0.0;
            return;
          }
          return;
        }
        if (_DAT_00500400 < 0.0) {
          fVar6 = FUN_00464af0(0x509578);
          fVar6 = fVar6 * (float10)400.0 + (float10)fVar2;
          _DAT_00500400 = (float)fVar6;
          if ((float10)0.0 < fVar6) {
            _DAT_00500400 = 0.0;
            return;
          }
          return;
        }
        return;
      }
      if (_DAT_00500400 < 0.0) {
        _DAT_00500400 = 0.0;
        return;
      }
      if (_DAT_00500400 == 0.0) {
        param_1 = 15.0;
      }
      fVar6 = FUN_00464af0(0x509578);
      fVar6 = fVar6 * (float10)fVar1 * (float10)200.0 + (float10)param_1;
      _DAT_00500400 = (float)fVar6;
      if ((float10)100.0 < fVar6) {
        _DAT_00500400 = 100.0;
        return;
      }
      return;
    }
  }
LAB_0042ea8d:
  if ((bVar3 & 1) == 0) {
    if ((bVar3 & 2) == 0) {
      _DAT_00500400 = 30.0;
      return;
    }
    if (_DAT_00500400 < 30.0) {
      _DAT_00500400 = 30.0;
      return;
    }
    if (_DAT_00500400 < 60.0) {
      _DAT_00500400 = _DAT_00500400 + 2.0;
      return;
    }
    return;
  }
  if (30.0 < _DAT_00500400) {
    _DAT_00500400 = 30.0;
    return;
  }
  if (_DAT_00500400 == 0.0) {
    _DAT_00500400 = 0.0;
    return;
  }
  _DAT_00500400 = _DAT_00500400 - 2.0;
  return;
}


