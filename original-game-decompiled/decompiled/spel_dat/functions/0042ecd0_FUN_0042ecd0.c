
/* ==== FUN_0042ecd0 @ 0042ecd0 ==== 
 * signature: undefined __cdecl FUN_0042ecd0(float param_1)
 * body: 0042ecd0-0042f110
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042ecd0(float param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  DWORD DVar5;
  int iVar6;
  float10 fVar7;
  longlong lVar8;
  
  bVar4 = FUN_0042be10();
  uVar1 = *(undefined4 *)(DAT_00509728 + (int)param_1 * 0xc4 + 0x98);
  if (((bVar4 & 0x10) != 0) && (DVar5 = GetTickCount(), 500 < DVar5 - _DAT_005005a8)) {
    iVar6 = FUN_0044cb20();
    FUN_0044cd10(iVar6);
    _DAT_005005a8 = GetTickCount();
  }
  _DAT_0050042c = uVar1;
  if ((bVar4 & 0x20) == 0) {
    iVar6 = FUN_00486eb0(0x20);
    DAT_00500580 = 0;
    if (iVar6 != 0) goto LAB_0042ed60;
  }
  else {
LAB_0042ed60:
    DAT_00500580 = 1;
  }
  fVar3 = DAT_00500404;
  if (DAT_0050020a == 1) {
    if ((bVar4 & 4) == 0) {
      if ((bVar4 & 8) == 0) {
        DAT_00500404 = 20.0;
        DAT_00500574 = 0;
        goto LAB_0042eedb;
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
    if ((bVar4 & 4) == 0) {
      DAT_00500404 = 0.0;
    }
    else {
      fVar7 = FUN_00464af0(0x509578);
      fVar7 = fVar7 * (float10)70.0 + (float10)fVar3;
      DAT_00500404 = (float)fVar7;
      if ((float10)100.0 < fVar7) {
        DAT_00500404 = 100.0;
      }
    }
    if ((bVar4 & 8) == 0) {
      DAT_00500590 = 0;
    }
    else {
      FUN_00464af0(0x509578);
      lVar8 = __ftol();
      DAT_00500590 = (int)lVar8;
      if (100 < DAT_00500590) {
        DAT_00500590 = 100;
      }
    }
    fVar3 = _DAT_00500400;
    if (DAT_0050020a != 1) {
      param_1 = _DAT_00500400;
      fVar2 = 1.0 - ABS(_DAT_00500400) * 0.01;
      fVar2 = fVar2 + fVar2;
      if ((bVar4 & 1) != 0) {
        if (0.0 < _DAT_00500400) {
          _DAT_00500400 = 0.0;
          return;
        }
        if (_DAT_00500400 == 0.0) {
          param_1 = -15.0;
        }
        fVar7 = FUN_00464af0(0x509578);
        fVar7 = (float10)param_1 - fVar7 * (float10)fVar2 * (float10)200.0;
        _DAT_00500400 = (float)fVar7;
        if (fVar7 < (float10)-100.0) {
          _DAT_00500400 = -100.0;
          return;
        }
        return;
      }
      if ((bVar4 & 2) == 0) {
        if (0.0 < _DAT_00500400) {
          fVar7 = FUN_00464af0(0x509578);
          fVar7 = (float10)fVar3 - fVar7 * (float10)400.0;
          _DAT_00500400 = (float)fVar7;
          if (fVar7 < (float10)0.0) {
            _DAT_00500400 = 0.0;
            return;
          }
          return;
        }
        if (_DAT_00500400 < 0.0) {
          fVar7 = FUN_00464af0(0x509578);
          fVar7 = fVar7 * (float10)400.0 + (float10)fVar3;
          _DAT_00500400 = (float)fVar7;
          if ((float10)0.0 < fVar7) {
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
      fVar7 = FUN_00464af0(0x509578);
      fVar7 = fVar7 * (float10)fVar2 * (float10)200.0 + (float10)param_1;
      _DAT_00500400 = (float)fVar7;
      if ((float10)100.0 < fVar7) {
        _DAT_00500400 = 100.0;
        return;
      }
      return;
    }
  }
LAB_0042eedb:
  if ((bVar4 & 1) == 0) {
    if ((bVar4 & 2) == 0) {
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


