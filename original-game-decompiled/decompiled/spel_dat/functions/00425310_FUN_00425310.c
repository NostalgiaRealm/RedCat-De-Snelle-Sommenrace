
/* ==== FUN_00425310 @ 00425310 ==== 
 * signature: undefined __stdcall FUN_00425310(void)
 * body: 00425310-0042544f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00425310(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_004f208c <= DAT_004f2098 - DAT_004f20a0) {
    iVar3 = 1;
    _DAT_004f20bc = 0;
    _DAT_004f20c4 = DAT_004f20a0;
    pvVar1 = (void *)FUN_00450c50();
    iVar3 = FUN_004517c0(pvVar1,iVar3);
    _DAT_004f20ac = DAT_004f208c;
    _DAT_004f20c0 = iVar3 + -1;
    _DAT_004f20b0 = DAT_004f2090;
    _DAT_004f20c8 = DAT_004f20a4;
    _DAT_004f20b4 = DAT_004f20a0 + DAT_004f208c;
    _DAT_004f20b8 = DAT_004f2090 + DAT_004f20a4;
    DAT_004f20a8 = 0;
    return;
  }
  iVar2 = DAT_004f2098 - DAT_004f208c;
  iVar3 = 1;
  _DAT_004f20bc = 0;
  _DAT_004f20c4 = iVar2;
  pvVar1 = (void *)FUN_00450c50();
  _DAT_004f20c0 = FUN_004517c0(pvVar1,iVar3);
  _DAT_004f20c0 = _DAT_004f20c0 + -1;
  _DAT_004f20ac = DAT_004f208c;
  _DAT_004f20b4 = DAT_004f208c + iVar2;
  _DAT_004f20b0 = DAT_004f2090;
  _DAT_004f20c8 = DAT_004f20a4;
  _DAT_004f20b8 = DAT_004f2090 + DAT_004f20a4;
  iVar3 = 1;
  _DAT_004f20e4 = DAT_004f20a0;
  _DAT_004f20dc = iVar2;
  pvVar1 = (void *)FUN_00450c50();
  iVar3 = FUN_004517c0(pvVar1,iVar3);
  _DAT_004f20e0 = iVar3 + -1;
  _DAT_004f20d4 = DAT_004f20a0 - iVar2;
  _DAT_004f20e8 = DAT_004f20a4;
  _DAT_004f20d0 = DAT_004f2090;
  _DAT_004f20cc = 0;
  _DAT_004f20d8 = DAT_004f2090 + DAT_004f20a4;
  DAT_004f20a8 = 1;
  return;
}


