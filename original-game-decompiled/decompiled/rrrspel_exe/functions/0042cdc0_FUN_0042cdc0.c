
/* ==== FUN_0042cdc0 @ 0042cdc0 ==== 
 * signature: undefined __cdecl FUN_0042cdc0(float param_1)
 * body: 0042cdc0-0042d1fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042cdc0(float param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  
  bVar3 = FUN_0042a910();
  _DAT_004dd1a8 = *(undefined4 *)((int)param_1 * 0xb0 + DAT_004e6030 + 0x84);
  if ((bVar3 & 0x20) == 0) {
    iVar4 = FUN_00468be0(0x20);
    DAT_004dd2f4 = 0;
    if (iVar4 == 0) goto LAB_0042ce28;
  }
  DAT_004dd2f4 = 1;
LAB_0042ce28:
  if ((bVar3 & 0x10) == 0) {
    FUN_0042c1b0(param_1,0);
  }
  else {
    FUN_0042c1b0(param_1,1);
    bVar3 = bVar3 | 4;
  }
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
      fVar5 = FUN_00445e10(0x4e60c0);
      fVar5 = (float10)fVar2 - fVar5 * (float10)-70.0;
      DAT_004dd17c = (float)fVar5;
      if ((float10)100.0 < fVar5) {
        DAT_004dd17c = 100.0;
      }
    }
    if ((bVar3 & 8) == 0) {
      _DAT_004dd304 = 0;
    }
    else {
      FUN_00445e10(0x4e60c0);
      lVar6 = __ftol();
      _DAT_004dd304 = (int)lVar6;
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
          fVar5 = FUN_00445e10(0x4e60c0);
          fVar5 = (float10)fVar2 - fVar5 * (float10)400.0;
          param_1 = (float)fVar5;
          DAT_004dd178 = (float)fVar5;
          if (fVar5 < (float10)0.0) {
            DAT_004dd178 = 0.0;
          }
        }
        if (0.0 <= DAT_004dd178) {
          return;
        }
        fVar5 = FUN_00445e10(0x4e60c0);
        fVar5 = (float10)param_1 - fVar5 * (float10)-400.0;
        DAT_004dd178 = (float)fVar5;
        if (fVar5 <= (float10)0.0) {
          return;
        }
      }
      else if (0.0 <= DAT_004dd178) {
        if (DAT_004dd178 == 0.0) {
          param_1 = 15.0;
        }
        fVar5 = FUN_00445e10(0x4e60c0);
        fVar5 = (float10)param_1 - fVar5 * (float10)fVar1 * (float10)-200.0;
        DAT_004dd178 = (float)fVar5;
        if (fVar5 <= (float10)100.0) {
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
      fVar5 = FUN_00445e10(0x4e60c0);
      fVar5 = (float10)param_1 - fVar5 * (float10)fVar1 * (float10)200.0;
      DAT_004dd178 = (float)fVar5;
      if ((float10)-100.0 <= fVar5) {
        return;
      }
      DAT_004dd178 = -100.0;
      return;
    }
  }
  DAT_004dd178 = 0.0;
  return;
}


