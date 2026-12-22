
/* ==== FUN_0042e862 @ 0042e862 ==== 
 * signature: undefined __fastcall FUN_0042e862(undefined4 param_1, int param_2)
 * body: 0042e862-0042e863
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0042e862(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  float fVar3;
  byte bVar4;
  DWORD DVar5;
  int iVar6;
  byte bVar7;
  uint unaff_EBX;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  char *unaff_ESI;
  float10 fVar12;
  longlong lVar13;
  
  uVar8 = unaff_EBX & (uint)&stack0x00000000;
  *unaff_ESI = *unaff_ESI + (char)((uint)param_1 >> 8);
  *(undefined1 *)(uVar8 - 0x24) = *(undefined1 *)(uVar8 - 0x24);
  pbVar1 = (byte *)(uVar8 + 0xb30042dc);
  bVar4 = *pbVar1;
  bVar7 = (byte)((uint)(param_2 + 3) >> 8);
  *pbVar1 = *pbVar1 + bVar7;
  bVar2 = (byte)param_1 & 0x1f;
  uVar9 = (uint)(CONCAT14(CARRY1(bVar4,bVar7),&stack0x00000000) >> bVar2) |
          (int)&stack0x00000000 << 0x21 - bVar2;
  *(uint *)(uVar9 - 0x14) = CONCAT31((int3)(uVar8 >> 8),(char)param_2 + '\x04');
  puVar10 = (undefined1 *)(uVar9 - 0x18);
  *(char **)(uVar9 - 0x18) = unaff_ESI;
  *(undefined4 *)(uVar9 - 0x1c) = 0x42e89a;
  bVar4 = FUN_0042be10();
  iVar6 = DAT_00509728 + 0x90 + *(int *)(uVar9 + 4) * 0xc4;
  *(undefined4 *)(uVar9 - 0xc) = *(undefined4 *)(DAT_00509728 + 0x90 + *(int *)(uVar9 + 4) * 0xc4);
  *(undefined4 *)(uVar9 - 8) = *(undefined4 *)(iVar6 + 4);
  _DAT_0050042c = *(undefined4 *)(iVar6 + 8);
  DAT_00500580 = ((int)(char)bVar4 & 0x20U) >> 5;
  *(undefined4 *)(uVar9 - 4) = _DAT_0050042c;
  if ((bVar4 & 0x10) != 0) {
    puVar10 = (undefined1 *)(uVar9 - 0x1c);
    *(undefined4 *)(uVar9 - 0x1c) = 0x42e8f2;
    DVar5 = GetTickCount();
    if (500 < DVar5 - _DAT_005005a8) {
      *(undefined4 *)(puVar10 + -4) = 0x42e904;
      iVar6 = FUN_0044cb20();
      *(undefined4 *)(puVar10 + -4) = 0x42e90b;
      FUN_0044cd10(iVar6);
      puVar11 = (undefined4 *)(puVar10 + -4);
      puVar10 = puVar10 + -4;
      *puVar11 = 0x42e90d;
      _DAT_005005a8 = GetTickCount();
    }
  }
  if (DAT_0050020a == 1) {
    if ((bVar4 & 4) == 0) {
      if ((bVar4 & 8) == 0) {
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
    *(float *)(puVar10 + 0x1c) = DAT_00500404;
    if ((bVar4 & 4) == 0) {
      DAT_00500404 = 0.0;
    }
    else {
      *(undefined4 *)(puVar10 + -4) = 0x42ea06;
      fVar12 = FUN_00464af0(0x509578);
      DAT_00500404 = (float)(fVar12 * (float10)70.0 + (float10)*(float *)(puVar10 + 0x1c));
      if ((float10)100.0 < fVar12 * (float10)70.0 + (float10)*(float *)(puVar10 + 0x1c)) {
        DAT_00500404 = 100.0;
      }
    }
    *(float *)(puVar10 + 0x1c) = (float)DAT_00500590;
    if ((bVar4 & 8) == 0) {
      DAT_00500590 = 0;
    }
    else {
      *(undefined4 *)(puVar10 + -4) = 0x42ea52;
      FUN_00464af0(0x509578);
      *(undefined4 *)(puVar10 + -4) = 0x42ea61;
      lVar13 = __ftol();
      DAT_00500590 = (int)lVar13;
      if (100 < DAT_00500590) {
        DAT_00500590 = 100;
      }
    }
    fVar3 = _DAT_00500400;
    if (DAT_0050020a != 1) {
      *(float *)(puVar10 + 0x1c) = _DAT_00500400;
      *(float *)(puVar10 + 8) =
           (1.0 - ABS(*(float *)(puVar10 + 0x1c)) * 0.01) +
           (1.0 - ABS(*(float *)(puVar10 + 0x1c)) * 0.01);
      if ((bVar4 & 1) != 0) {
        if (0.0 < fVar3) {
          _DAT_00500400 = 0.0;
          return;
        }
        if (*(float *)(puVar10 + 0x1c) == 0.0) {
          *(undefined4 *)(puVar10 + 0x1c) = 0xc1700000;
        }
        *(undefined4 *)(puVar10 + -4) = 0x42eb96;
        fVar12 = FUN_00464af0(0x509578);
        _DAT_00500400 =
             (float)((float10)*(float *)(puVar10 + 0x1c) -
                    fVar12 * (float10)*(float *)(puVar10 + 8) * (float10)200.0);
        if ((float10)*(float *)(puVar10 + 0x1c) -
            fVar12 * (float10)*(float *)(puVar10 + 8) * (float10)200.0 < (float10)-100.0) {
          _DAT_00500400 = -100.0;
          return;
        }
        return;
      }
      if ((bVar4 & 2) == 0) {
        if (0.0 < fVar3) {
          *(undefined4 *)(puVar10 + -4) = 0x42ec52;
          fVar12 = FUN_00464af0(0x509578);
          _DAT_00500400 = (float)((float10)*(float *)(puVar10 + 0x1c) - fVar12 * (float10)400.0);
          if ((float10)*(float *)(puVar10 + 0x1c) - fVar12 * (float10)400.0 < (float10)0.0) {
            _DAT_00500400 = 0.0;
            return;
          }
          return;
        }
        if (fVar3 < 0.0) {
          *(undefined4 *)(puVar10 + -4) = 0x42ec96;
          fVar12 = FUN_00464af0(0x509578);
          _DAT_00500400 = (float)(fVar12 * (float10)400.0 + (float10)*(float *)(puVar10 + 0x1c));
          if ((float10)0.0 < fVar12 * (float10)400.0 + (float10)*(float *)(puVar10 + 0x1c)) {
            _DAT_00500400 = 0.0;
            return;
          }
          return;
        }
        return;
      }
      if (fVar3 < 0.0) {
        _DAT_00500400 = 0.0;
        return;
      }
      if (*(float *)(puVar10 + 0x1c) == 0.0) {
        *(undefined4 *)(puVar10 + 0x1c) = 0x41700000;
      }
      *(undefined4 *)(puVar10 + -4) = 0x42ec04;
      fVar12 = FUN_00464af0(0x509578);
      _DAT_00500400 =
           (float)(fVar12 * (float10)*(float *)(puVar10 + 8) * (float10)200.0 +
                  (float10)*(float *)(puVar10 + 0x1c));
      if ((float10)100.0 <
          fVar12 * (float10)*(float *)(puVar10 + 8) * (float10)200.0 +
          (float10)*(float *)(puVar10 + 0x1c)) {
        _DAT_00500400 = 100.0;
        return;
      }
      return;
    }
  }
LAB_0042ea8d:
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


