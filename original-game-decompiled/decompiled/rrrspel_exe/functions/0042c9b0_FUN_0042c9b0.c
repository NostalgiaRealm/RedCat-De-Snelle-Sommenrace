
/* ==== FUN_0042c9b0 @ 0042c9b0 ==== 
 * signature: undefined __cdecl FUN_0042c9b0(float param_1)
 * body: 0042c9b0-0042cdbf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042c9b0(float param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float10 fVar4;
  longlong lVar5;
  
  bVar3 = FUN_0042a910();
  _DAT_004dd1a8 = *(undefined4 *)((int)param_1 * 0xb0 + DAT_004e6030 + 0x84);
  DAT_004dd2f4 = ((int)(char)bVar3 & 0x20U) >> 5;
  FUN_0042c1b0(param_1,(uint)((bVar3 & 0x10) != 0));
  fVar2 = DAT_004dd17c;
  if (DAT_004dcf88 == 1) {
    if ((bVar3 & 4) == 0) {
      if ((bVar3 & 8) == 0) {
        DAT_004dd17c = 20.0;
        DAT_004dd2ec = 0;
      }
      else {
        if (20.0 < DAT_004dd17c) {
          DAT_004dd17c = 20.0;
        }
        if (DAT_004dd17c <= 0.0) {
          DAT_004dd17c = 0.0;
        }
        else {
          DAT_004dd17c = DAT_004dd17c - 10.0;
        }
      }
    }
    else if (40.0 <= DAT_004dd17c) {
      DAT_004dd17c = 40.0;
    }
    else {
      DAT_004dd17c = DAT_004dd17c - -5.0;
    }
    if (DAT_004dd2ec == 1) {
      DAT_004dd17c = 20.0;
    }
  }
  else {
    if ((bVar3 & 4) == 0) {
      DAT_004dd17c = 0.0;
    }
    else {
      fVar4 = FUN_00445e10(0x4e60c0);
      fVar4 = (float10)fVar2 - fVar4 * (float10)-70.0;
      DAT_004dd17c = (float)fVar4;
      if ((float10)100.0 < fVar4) {
        DAT_004dd17c = 100.0;
      }
    }
    if ((bVar3 & 8) == 0) {
      _DAT_004dd304 = 0;
    }
    else {
      FUN_00445e10(0x4e60c0);
      lVar5 = __ftol();
      _DAT_004dd304 = (int)lVar5;
      if (100 < _DAT_004dd304) {
        _DAT_004dd304 = 100;
      }
    }
  }
  fVar2 = DAT_004dd178;
  if (DAT_004dcf88 == 1) {
    if ((bVar3 & 1) == 0) {
      if ((bVar3 & 2) == 0) {
        DAT_004dd178 = 30.0;
        return;
      }
      if (30.0 <= DAT_004dd178) {
        if (60.0 <= DAT_004dd178) {
          return;
        }
        DAT_004dd178 = DAT_004dd178 - -2.0;
        return;
      }
      DAT_004dd178 = 30.0;
      return;
    }
    if (30.0 < DAT_004dd178) {
      DAT_004dd178 = 30.0;
      return;
    }
    if (DAT_004dd178 != 0.0) {
      DAT_004dd178 = DAT_004dd178 - 2.0;
      return;
    }
  }
  else {
    param_1 = DAT_004dd178;
    fVar1 = 1.0 - ABS(DAT_004dd178) * 0.01;
    fVar1 = fVar1 + fVar1;
    if ((bVar3 & 1) == 0) {
      if ((bVar3 & 2) == 0) {
        if (0.0 < DAT_004dd178) {
          fVar4 = FUN_00445e10(0x4e60c0);
          fVar4 = (float10)fVar2 - fVar4 * (float10)400.0;
          param_1 = (float)fVar4;
          DAT_004dd178 = (float)fVar4;
          if (fVar4 < (float10)0.0) {
            DAT_004dd178 = 0.0;
          }
        }
        if (0.0 <= DAT_004dd178) {
          return;
        }
        fVar4 = FUN_00445e10(0x4e60c0);
        fVar4 = (float10)param_1 - fVar4 * (float10)-400.0;
        DAT_004dd178 = (float)fVar4;
        if (fVar4 <= (float10)0.0) {
          return;
        }
      }
      else if (0.0 <= DAT_004dd178) {
        if (DAT_004dd178 == 0.0) {
          param_1 = 15.0;
        }
        fVar4 = FUN_00445e10(0x4e60c0);
        fVar4 = (float10)param_1 - fVar4 * (float10)fVar1 * (float10)-200.0;
        DAT_004dd178 = (float)fVar4;
        if (fVar4 <= (float10)100.0) {
          return;
        }
        DAT_004dd178 = 100.0;
        return;
      }
    }
    else if (DAT_004dd178 <= 0.0) {
      if (DAT_004dd178 == 0.0) {
        param_1 = -15.0;
      }
      fVar4 = FUN_00445e10(0x4e60c0);
      fVar4 = (float10)param_1 - fVar4 * (float10)fVar1 * (float10)200.0;
      DAT_004dd178 = (float)fVar4;
      if ((float10)-100.0 <= fVar4) {
        return;
      }
      DAT_004dd178 = -100.0;
      return;
    }
  }
  DAT_004dd178 = 0.0;
  return;
}


