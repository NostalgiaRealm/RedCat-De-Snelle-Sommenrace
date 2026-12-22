
/* ==== FUN_0047cd90 @ 0047cd90 ==== 
 * signature: bool __cdecl FUN_0047cd90(int * param_1)
 * body: 0047cd90-0047cff8
 */

bool __cdecl FUN_0047cd90(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (DAT_004a7814 == 0) {
    return false;
  }
  uVar7 = param_1[5];
  if ((uVar7 == DAT_004a78a8) && (uVar7 == DAT_004a78b8)) goto LAB_0047cf64;
  if (DAT_0051d9b8 == 0) {
    FUN_0047d000(1,1,uVar7,4,1,0,0,2,0,0,0);
    uVar7 = param_1[5];
    uVar11 = 0;
    uVar3 = 0;
    uVar10 = 0;
    uVar4 = 2;
    uVar1 = 0;
    uVar9 = 5;
    uVar8 = 10;
LAB_0047cf58:
    uVar5 = 0;
    iVar6 = 1;
  }
  else {
    if (DAT_0051da58 != 0) {
      uVar10 = (uint)DAT_0051da5c._2_2_;
      uVar3 = 0;
      uVar1 = 0;
    }
    else {
      uVar3 = DAT_0051da5c & 0xffff;
      uVar10 = 0;
      uVar1 = (uint)DAT_0051da5c._2_2_;
    }
    FUN_0047d000(1,(uint)(DAT_0051da58 == 0),uVar7,(uint)DAT_0051da5a,uVar1,uVar3,uVar10,
                 DAT_0051da60 & 0xffff,DAT_0051da60 >> 0x10,DAT_0051da64 & 0xffff,
                 DAT_0051da64 >> 0x10);
    if (DAT_0051da04 == 0) {
      uVar11 = (uint)DAT_0051da10._2_2_;
      uVar3 = DAT_0051da10 & 0xffff;
      uVar10 = (uint)DAT_0051da0c._2_2_;
      uVar4 = DAT_0051da0c & 0xffff;
      uVar1 = DAT_0051da08 & 0xffff;
      uVar9 = (uint)DAT_0051da08._2_2_;
      uVar8 = (uint)DAT_0051da06;
      uVar7 = param_1[5];
      goto LAB_0047cf58;
    }
    uVar11 = (uint)DAT_0051da10._2_2_;
    uVar3 = DAT_0051da10 & 0xffff;
    uVar10 = (uint)DAT_0051da0c._2_2_;
    uVar5 = (uint)DAT_0051da08._2_2_;
    uVar4 = DAT_0051da0c & 0xffff;
    uVar7 = param_1[5];
    uVar8 = (uint)DAT_0051da06;
    uVar1 = 0;
    uVar9 = 0;
    iVar6 = 0;
  }
  FUN_0047d000(0,iVar6,uVar7,uVar8,uVar9,uVar1,uVar5,uVar4,uVar10,uVar3,uVar11);
LAB_0047cf64:
  iVar6 = param_1[7];
  if (DAT_004a78ac < DAT_004a78bc) {
    if ((iVar6 < DAT_004a78ac) || (DAT_004a78bc < iVar6)) {
      return false;
    }
    if ((DAT_004a78ac < iVar6) && (iVar6 < DAT_004a78bc)) {
      return true;
    }
  }
  else {
    if ((iVar6 < DAT_004a78bc) || (DAT_004a78ac < iVar6)) {
      return true;
    }
    if ((DAT_004a78bc < iVar6) && (iVar6 < DAT_004a78ac)) {
      return false;
    }
  }
  iVar2 = (*param_1 + (param_1[1] + param_1[2] * 0x3c) * 0x3c) * 1000;
  if (iVar6 != DAT_004a78ac) {
    return iVar2 < DAT_004a78c0;
  }
  return DAT_004a78b0 <= iVar2;
}


