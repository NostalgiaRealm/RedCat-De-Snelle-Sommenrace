
/* ==== FUN_00478390 @ 00478390 ==== 
 * signature: bool __cdecl FUN_00478390(int * param_1)
 * body: 00478390-004785f8
 */

bool __cdecl FUN_00478390(int *param_1)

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
  
  if (DAT_004a0164 == 0) {
    return false;
  }
  uVar7 = param_1[5];
  if ((uVar7 == DAT_004a01f8) && (uVar7 == DAT_004a0208)) goto LAB_00478564;
  if (DAT_00516048 == 0) {
    FUN_00478600(1,1,uVar7,4,1,0,0,2,0,0,0);
    uVar7 = param_1[5];
    uVar11 = 0;
    uVar3 = 0;
    uVar10 = 0;
    uVar4 = 2;
    uVar1 = 0;
    uVar9 = 5;
    uVar8 = 10;
LAB_00478558:
    uVar5 = 0;
    iVar6 = 1;
  }
  else {
    if (DAT_005160e8 != 0) {
      uVar10 = (uint)DAT_005160ec._2_2_;
      uVar3 = 0;
      uVar1 = 0;
    }
    else {
      uVar3 = DAT_005160ec & 0xffff;
      uVar10 = 0;
      uVar1 = (uint)DAT_005160ec._2_2_;
    }
    FUN_00478600(1,(uint)(DAT_005160e8 == 0),uVar7,(uint)DAT_005160ea,uVar1,uVar3,uVar10,
                 DAT_005160f0 & 0xffff,DAT_005160f0 >> 0x10,DAT_005160f4 & 0xffff,
                 DAT_005160f4 >> 0x10);
    if (DAT_00516094 == 0) {
      uVar11 = (uint)DAT_005160a0._2_2_;
      uVar3 = DAT_005160a0 & 0xffff;
      uVar10 = (uint)DAT_0051609c._2_2_;
      uVar4 = DAT_0051609c & 0xffff;
      uVar1 = DAT_00516098 & 0xffff;
      uVar9 = (uint)DAT_00516098._2_2_;
      uVar8 = (uint)DAT_00516096;
      uVar7 = param_1[5];
      goto LAB_00478558;
    }
    uVar11 = (uint)DAT_005160a0._2_2_;
    uVar3 = DAT_005160a0 & 0xffff;
    uVar10 = (uint)DAT_0051609c._2_2_;
    uVar5 = (uint)DAT_00516098._2_2_;
    uVar4 = DAT_0051609c & 0xffff;
    uVar7 = param_1[5];
    uVar8 = (uint)DAT_00516096;
    uVar1 = 0;
    uVar9 = 0;
    iVar6 = 0;
  }
  FUN_00478600(0,iVar6,uVar7,uVar8,uVar9,uVar1,uVar5,uVar4,uVar10,uVar3,uVar11);
LAB_00478564:
  iVar6 = param_1[7];
  if (DAT_004a01fc < DAT_004a020c) {
    if ((iVar6 < DAT_004a01fc) || (DAT_004a020c < iVar6)) {
      return false;
    }
    if ((DAT_004a01fc < iVar6) && (iVar6 < DAT_004a020c)) {
      return true;
    }
  }
  else {
    if ((iVar6 < DAT_004a020c) || (DAT_004a01fc < iVar6)) {
      return true;
    }
    if ((DAT_004a020c < iVar6) && (iVar6 < DAT_004a01fc)) {
      return false;
    }
  }
  iVar2 = (*param_1 + (param_1[1] + param_1[2] * 0x3c) * 0x3c) * 1000;
  if (iVar6 != DAT_004a01fc) {
    return iVar2 < DAT_004a0210;
  }
  return DAT_004a0200 <= iVar2;
}


