
/* ==== FUN_0041c813 @ 0041c813 ==== 
 * signature: undefined __stdcall FUN_0041c813(void)
 * body: 0041c813-0041ca37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c813(void)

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
  
  DAT_004a3a54 = DAT_00485d18;
  FUN_0041a0a0(1);
  iVar5 = DAT_004a2ee0;
  DAT_004a3570 = DAT_004a2f20;
  if (*(int *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + 0x70 + DAT_004e0498) == 0) {
    fVar4 = 0.0;
    local_18 = 0.0;
    local_10 = 0.0;
  }
  else {
    pfVar2 = (float *)FUN_00446fa0((void *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + DAT_004e0498),
                                   &local_c);
    local_18 = *pfVar2;
    fVar4 = pfVar2[1];
    local_10 = pfVar2[2];
  }
  local_c = 0;
  local_8 = 0x41a00000;
  local_4 = 0;
  uVar1 = *(undefined4 *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8);
  iVar5 = iVar5 * 0x160;
  FUN_00447070((void *)(DAT_004e0498 + iVar5),uVar1,0,0x41a00000,0);
  FUN_00446f70((void *)(DAT_004e0498 + iVar5),uVar1,local_18,fVar4,local_10);
  _DAT_004a3a3c = SQRT(local_10 * local_10 + local_18 * local_18);
  FUN_00442180(0x4de758);
  lVar6 = __ftol();
  DAT_004a3a40 = (int)lVar6;
  _DAT_004a3a34 = (float)(int)(0x708 / (longlong)DAT_004a3a40);
  iVar3 = DAT_004de6c8 + DAT_004d5be8 * 0xb0;
  if (*(int *)(iVar3 + 0x18) < *(int *)(iVar3 + 0x1c)) {
    _DAT_004a3a34 = -_DAT_004a3a34;
  }
  if (DAT_004d5bf4 < 0) {
    _DAT_004a3a34 = -_DAT_004a3a34;
  }
  DAT_004a3a44 = 0;
  _DAT_004a3a28 = 20.0 / (float)DAT_004a3a40;
  FUN_00447120(DAT_004e0498 + iVar5);
  FUN_0041c6b0();
  FUN_004197b0(4);
  DAT_004a3a48 = 0;
  DAT_004a3a4c = *(undefined4 *)(DAT_004d5be8 * 0xb0 + 0x2c + DAT_004de6c8);
  *(undefined4 *)(DAT_004d5be8 * 0xb0 + 0x2c + DAT_004de6c8) = 1;
  FUN_004271b0(2,200,1);
  return;
}


