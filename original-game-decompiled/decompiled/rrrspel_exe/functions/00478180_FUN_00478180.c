
/* ==== FUN_00478180 @ 00478180 ==== 
 * signature: undefined1[10] * __fastcall FUN_00478180(undefined4 param_1, undefined1 param_2)
 * body: 00478180-00478190;004781d6-004781ed;004781f3-004781f7
 */

undefined1 (*) [10] __fastcall FUN_00478180(undefined4 param_1,undefined1 param_2)

{
  undefined1 (*pauVar1) [10];
  int iVar2;
  undefined1 (*extraout_EAX) [10];
  ushort uVar3;
  undefined4 extraout_ECX;
  byte bVar4;
  byte extraout_DL;
  undefined1 extraout_DL_00;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  float10 fVar5;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var6;
  float10 extraout_ST1_01;
  undefined5 uVar7;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar2 = FUN_00478321();
    if (iVar2 == 0) {
      FUN_00475886();
      return extraout_EAX;
    }
    uVar3 = (ushort)(byte)extraout_ECX;
    if (iVar2 != 2) {
      uVar3 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    param_1 = CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar3);
    in_ST1 = ABS(extraout_ST1_01);
    param_2 = extraout_DL_00;
  }
  log2(in_ST1);
  uVar7 = FUN_004782de(param_1,param_2);
  bVar4 = (byte)((uint5)uVar7 >> 0x20);
  fVar5 = (float10)1 + extraout_ST0;
  Var6 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_0051d574 == 1) {
      FUN_0047dbe1();
      bVar4 = extraout_DL;
      fVar5 = extraout_ST0_00;
      Var6 = extraout_ST1_00;
    }
    else {
      fVar5 = (float10)1 / fVar5;
    }
  }
  if ((bVar4 & 0x40) == 0) {
    fscale(fVar5,Var6);
  }
  pauVar1 = (undefined1 (*) [10])FUN_004757d8();
  return pauVar1;
}


