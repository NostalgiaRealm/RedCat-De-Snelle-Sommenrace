
/* ==== FUN_0041dc33 @ 0041dc33 ==== 
 * signature: undefined __stdcall FUN_0041dc33(void)
 * body: 0041dc33-0041de52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041dc33(void)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  longlong lVar4;
  undefined4 uVar5;
  float local_18;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_004cdc4c = DAT_004aa980;
  FUN_0041af80(3);
  iVar3 = DAT_004cd150;
  DAT_004cd768 = DAT_004cd190;
  if (*(int *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 0x70 + DAT_0050b4a0) == 0) {
    fVar2 = 0.0;
    local_18 = 0.0;
    local_10 = 0.0;
  }
  else {
    pfVar1 = (float *)FUN_0046d080((void *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + DAT_0050b4a0),
                                   &local_c,unaff_EDI);
    local_18 = *pfVar1;
    fVar2 = pfVar1[1];
    local_10 = pfVar1[2];
  }
  local_c = 0;
  local_8 = 0x41a00000;
  local_4 = 0;
  uVar5 = *(undefined4 *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
  iVar3 = iVar3 * 0x160;
  FUN_0046d150((void *)(iVar3 + DAT_0050b4a0),uVar5,0,0x41a00000,0);
  FUN_0046d050((void *)(DAT_0050b4a0 + iVar3),uVar5,local_18,fVar2,local_10);
  _DAT_004cdc34 = SQRT(local_18 * local_18 + local_10 * local_10);
  FUN_00464af0(0x509578);
  lVar4 = __ftol();
  DAT_004cdc38 = (int)lVar4;
  _DAT_004cdc2c = (float)(int)(0x708 / (longlong)DAT_004cdc38);
  if (*(int *)(DAT_00509728 + DAT_005005b0 * 0xc4 + 0x1c) <
      *(int *)(DAT_00509728 + 0x20 + DAT_005005b0 * 0xc4)) {
    _DAT_004cdc2c = -_DAT_004cdc2c;
  }
  if (DAT_005005bc < 0) {
    _DAT_004cdc2c = -_DAT_004cdc2c;
  }
  DAT_004cdc3c = 0;
  _DAT_004cdc20 = 20.0 / (float)DAT_004cdc38;
  FUN_0046d200(iVar3 + DAT_0050b4a0);
  FUN_0041daf0();
  uVar5 = 4;
  FUN_0041a710(4);
  DAT_004cdc40 = 0;
  DAT_004cdc44 = *(undefined4 *)(DAT_00509728 + 0x34 + DAT_005005b0 * 0xc4);
  *(undefined4 *)(DAT_00509728 + 0x34 + DAT_005005b0 * 0xc4) = 1;
  FUN_00427d10(2,200,1,uVar5);
  return;
}


