
/* ==== FUN_0041cd03 @ 0041cd03 ==== 
 * signature: undefined __stdcall FUN_0041cd03(void)
 * body: 0041cd03-0041cf27
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041cd03(void)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  float local_18;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_004ab18c = DAT_0048cde8;
  FUN_0041a750(3);
  iVar5 = DAT_004aa618;
  DAT_004aaca8 = DAT_004aa658;
  if (*(int *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 0x70 + DAT_004e7df0) == 0) {
    fVar4 = 0.0;
    local_18 = 0.0;
    local_10 = 0.0;
  }
  else {
    pfVar2 = (float *)FUN_0044b5e0((void *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + DAT_004e7df0),
                                   &local_c);
    local_18 = *pfVar2;
    fVar4 = pfVar2[1];
    local_10 = pfVar2[2];
  }
  local_c = 0;
  local_8 = 0x41a00000;
  local_4 = 0;
  uVar1 = *(undefined4 *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030);
  iVar5 = iVar5 * 0x160;
  FUN_0044b6b0((void *)(DAT_004e7df0 + iVar5),uVar1,0,0x41a00000,0);
  FUN_0044b5b0((void *)(DAT_004e7df0 + iVar5),uVar1,local_18,fVar4,local_10);
  _DAT_004ab174 = SQRT(local_10 * local_10 + local_18 * local_18);
  FUN_00445e10(0x4e60c0);
  lVar6 = __ftol();
  DAT_004ab178 = (int)lVar6;
  _DAT_004ab16c = (float)(int)(0x708 / (longlong)DAT_004ab178);
  iVar3 = DAT_004e6030 + DAT_004dd320 * 0xb0;
  if (*(int *)(iVar3 + 0x18) < *(int *)(iVar3 + 0x1c)) {
    _DAT_004ab16c = -_DAT_004ab16c;
  }
  if (DAT_004dd32c < 0) {
    _DAT_004ab16c = -_DAT_004ab16c;
  }
  DAT_004ab17c = 0;
  _DAT_004ab160 = 20.0 / (float)DAT_004ab178;
  FUN_0044b760(DAT_004e7df0 + iVar5);
  FUN_0041cba0();
  FUN_00419e90(4);
  DAT_004ab180 = 0;
  DAT_004ab184 = *(undefined4 *)(DAT_004dd320 * 0xb0 + 0x2c + DAT_004e6030);
  *(undefined4 *)(DAT_004dd320 * 0xb0 + 0x2c + DAT_004e6030) = 1;
  FUN_00427740(2,200,1);
  return;
}


