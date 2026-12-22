
/* ==== FUN_0042c220 @ 0042c220 ==== 
 * signature: undefined __cdecl FUN_0042c220(float param_1)
 * body: 0042c220-0042c62f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042c220(float param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float10 fVar4;
  longlong lVar5;
  
  bVar3 = FUN_0042a290();
  _DAT_004d5a70 = *(undefined4 *)((int)param_1 * 0xb0 + DAT_004de6c8 + 0x84);
  DAT_004d5bbc = ((int)(char)bVar3 & 0x20U) >> 5;
  FUN_0042ba00(param_1,(uint)((bVar3 & 0x10) != 0));
  fVar2 = DAT_004d5a44;
  if (DAT_004d5850 == 1) {
    if ((bVar3 & 4) == 0) {
      if ((bVar3 & 8) == 0) {
        DAT_004d5a44 = 20.0;
        DAT_004d5bb4 = 0;
      }
      else {
        if (20.0 < DAT_004d5a44) {
          DAT_004d5a44 = 20.0;
        }
        if (DAT_004d5a44 <= 0.0) {
          DAT_004d5a44 = 0.0;
        }
        else {
          DAT_004d5a44 = DAT_004d5a44 - 10.0;
        }
      }
    }
    else if (40.0 <= DAT_004d5a44) {
      DAT_004d5a44 = 40.0;
    }
    else {
      DAT_004d5a44 = DAT_004d5a44 - -5.0;
    }
    if (DAT_004d5bb4 == 1) {
      DAT_004d5a44 = 20.0;
    }
  }
  else {
    if ((bVar3 & 4) == 0) {
      DAT_004d5a44 = 0.0;
    }
    else {
      fVar4 = FUN_00442180(0x4de758);
      fVar4 = (float10)fVar2 - fVar4 * (float10)-70.0;
      DAT_004d5a44 = (float)fVar4;
      if ((float10)100.0 < fVar4) {
        DAT_004d5a44 = 100.0;
      }
    }
    if ((bVar3 & 8) == 0) {
      _DAT_004d5bcc = 0;
    }
    else {
      FUN_00442180(0x4de758);
      lVar5 = __ftol();
      _DAT_004d5bcc = (int)lVar5;
      if (100 < _DAT_004d5bcc) {
        _DAT_004d5bcc = 100;
      }
    }
  }
  fVar2 = DAT_004d5a40;
  if (DAT_004d5850 == 1) {
    if ((bVar3 & 1) == 0) {
      if ((bVar3 & 2) == 0) {
        DAT_004d5a40 = 30.0;
        return;
      }
      if (30.0 <= DAT_004d5a40) {
        if (60.0 <= DAT_004d5a40) {
          return;
        }
        DAT_004d5a40 = DAT_004d5a40 - -2.0;
        return;
      }
      DAT_004d5a40 = 30.0;
      return;
    }
    if (30.0 < DAT_004d5a40) {
      DAT_004d5a40 = 30.0;
      return;
    }
    if (DAT_004d5a40 != 0.0) {
      DAT_004d5a40 = DAT_004d5a40 - 2.0;
      return;
    }
  }
  else {
    param_1 = DAT_004d5a40;
    fVar1 = 1.0 - ABS(DAT_004d5a40) * 0.01;
    fVar1 = fVar1 + fVar1;
    if ((bVar3 & 1) == 0) {
      if ((bVar3 & 2) == 0) {
        if (0.0 < DAT_004d5a40) {
          fVar4 = FUN_00442180(0x4de758);
          fVar4 = (float10)fVar2 - fVar4 * (float10)400.0;
          param_1 = (float)fVar4;
          DAT_004d5a40 = (float)fVar4;
          if (fVar4 < (float10)0.0) {
            DAT_004d5a40 = 0.0;
          }
        }
        if (0.0 <= DAT_004d5a40) {
          return;
        }
        fVar4 = FUN_00442180(0x4de758);
        fVar4 = (float10)param_1 - fVar4 * (float10)-400.0;
        DAT_004d5a40 = (float)fVar4;
        if (fVar4 <= (float10)0.0) {
          return;
        }
      }
      else if (0.0 <= DAT_004d5a40) {
        if (DAT_004d5a40 == 0.0) {
          param_1 = 15.0;
        }
        fVar4 = FUN_00442180(0x4de758);
        fVar4 = (float10)param_1 - fVar4 * (float10)fVar1 * (float10)-200.0;
        DAT_004d5a40 = (float)fVar4;
        if (fVar4 <= (float10)100.0) {
          return;
        }
        DAT_004d5a40 = 100.0;
        return;
      }
    }
    else if (DAT_004d5a40 <= 0.0) {
      if (DAT_004d5a40 == 0.0) {
        param_1 = -15.0;
      }
      fVar4 = FUN_00442180(0x4de758);
      fVar4 = (float10)param_1 - fVar4 * (float10)fVar1 * (float10)200.0;
      DAT_004d5a40 = (float)fVar4;
      if ((float10)-100.0 <= fVar4) {
        return;
      }
      DAT_004d5a40 = -100.0;
      return;
    }
  }
  DAT_004d5a40 = 0.0;
  return;
}


