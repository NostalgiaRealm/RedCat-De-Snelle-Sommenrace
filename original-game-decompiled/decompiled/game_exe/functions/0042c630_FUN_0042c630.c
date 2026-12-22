
/* ==== FUN_0042c630 @ 0042c630 ==== 
 * signature: undefined __cdecl FUN_0042c630(float param_1)
 * body: 0042c630-0042ca6d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042c630(float param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  
  bVar3 = FUN_0042a290();
  _DAT_004d5a70 = *(undefined4 *)((int)param_1 * 0xb0 + DAT_004de6c8 + 0x84);
  if ((bVar3 & 0x20) == 0) {
    iVar4 = FUN_00464250(0x20);
    DAT_004d5bbc = 0;
    if (iVar4 == 0) goto LAB_0042c698;
  }
  DAT_004d5bbc = 1;
LAB_0042c698:
  if ((bVar3 & 0x10) == 0) {
    FUN_0042ba00(param_1,0);
  }
  else {
    FUN_0042ba00(param_1,1);
    bVar3 = bVar3 | 4;
  }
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
      fVar5 = FUN_00442180(0x4de758);
      fVar5 = (float10)fVar2 - fVar5 * (float10)-70.0;
      DAT_004d5a44 = (float)fVar5;
      if ((float10)100.0 < fVar5) {
        DAT_004d5a44 = 100.0;
      }
    }
    if ((bVar3 & 8) == 0) {
      _DAT_004d5bcc = 0;
    }
    else {
      FUN_00442180(0x4de758);
      lVar6 = __ftol();
      _DAT_004d5bcc = (int)lVar6;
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
          fVar5 = FUN_00442180(0x4de758);
          fVar5 = (float10)fVar2 - fVar5 * (float10)400.0;
          param_1 = (float)fVar5;
          DAT_004d5a40 = (float)fVar5;
          if (fVar5 < (float10)0.0) {
            DAT_004d5a40 = 0.0;
          }
        }
        if (0.0 <= DAT_004d5a40) {
          return;
        }
        fVar5 = FUN_00442180(0x4de758);
        fVar5 = (float10)param_1 - fVar5 * (float10)-400.0;
        DAT_004d5a40 = (float)fVar5;
        if (fVar5 <= (float10)0.0) {
          return;
        }
      }
      else if (0.0 <= DAT_004d5a40) {
        if (DAT_004d5a40 == 0.0) {
          param_1 = 15.0;
        }
        fVar5 = FUN_00442180(0x4de758);
        fVar5 = (float10)param_1 - fVar5 * (float10)fVar1 * (float10)-200.0;
        DAT_004d5a40 = (float)fVar5;
        if (fVar5 <= (float10)100.0) {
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
      fVar5 = FUN_00442180(0x4de758);
      fVar5 = (float10)param_1 - fVar5 * (float10)fVar1 * (float10)200.0;
      DAT_004d5a40 = (float)fVar5;
      if ((float10)-100.0 <= fVar5) {
        return;
      }
      DAT_004d5a40 = -100.0;
      return;
    }
  }
  DAT_004d5a40 = 0.0;
  return;
}


