
/* ==== FUN_00424188 @ 00424188 ==== 
 * signature: undefined __stdcall FUN_00424188(void)
 * body: 00424188-0042418f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424188(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float afStack_18 [3];
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = DAT_004cd190 * 0x160 + DAT_0050b4a0;
  fStack_c = *(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 8);
  fStack_8 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0xc);
  afStack_18[2] = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x10);
  afStack_18[0] = -fStack_c;
  afStack_18[1] = 0.0;
  fStack_4 = afStack_18[2];
  FUN_00475640(afStack_18);
  iVar3 = 0;
  do {
    fVar1 = *(float *)((int)&DAT_004d2aa0 + iVar3) - _DAT_004d2a08;
    fVar2 = *(float *)((int)&DAT_004d2aa4 + iVar3) - _DAT_004d2a10;
    iVar4 = iVar3 + 0x20;
    *(float *)((int)&DAT_004d2a18 + iVar3) =
         (afStack_18[2] * fVar1 - fVar2 * afStack_18[0]) + _DAT_004d2a08;
    *(float *)((int)&DAT_004d2a1c + iVar3) =
         fVar1 * afStack_18[0] + afStack_18[2] * fVar2 + _DAT_004d2a10;
    iVar3 = iVar4;
  } while (iVar4 < 0x80);
  return;
}


