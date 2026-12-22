
/* ==== FUN_00424f98 @ 00424f98 ==== 
 * signature: bool __cdecl FUN_00424f98(int * param_1)
 * body: 00424f98-00425143
 */

bool __cdecl FUN_00424f98(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_00437964 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_004379f8) || (uVar5 != DAT_00437a08)) {
      if (DAT_0043e448 == 0) {
        FUN_00425144(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_00425144(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0043e4e8 != 0) {
          uVar6 = (uint)DAT_0043e4ee;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0043e4ec;
          uVar6 = 0;
          uVar4 = (uint)DAT_0043e4ee;
        }
        FUN_00425144(1,(uint)(DAT_0043e4e8 == 0),uVar5,(uint)DAT_0043e4ea,uVar4,uVar3,uVar6,
                     (uint)DAT_0043e4f0,(uint)DAT_0043e4f2,(uint)DAT_0043e4f4,(uint)DAT_0043e4f6);
        if (DAT_0043e494 != 0) {
          uVar6 = (uint)DAT_0043e49a;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0043e498;
          uVar6 = 0;
          uVar4 = (uint)DAT_0043e49a;
          uVar5 = param_1[5];
        }
        FUN_00425144(0,(uint)(DAT_0043e494 == 0),uVar5,(uint)DAT_0043e496,uVar4,uVar3,uVar6,
                     (uint)DAT_0043e49c,(uint)DAT_0043e49e,(uint)DAT_0043e4a0,(uint)DAT_0043e4a2);
      }
    }
    iVar1 = param_1[7];
    if (DAT_004379fc < DAT_00437a0c) {
      if ((DAT_004379fc <= iVar1) && (iVar1 <= DAT_00437a0c)) {
        if ((DAT_004379fc < iVar1) && (iVar1 < DAT_00437a0c)) {
          return true;
        }
LAB_00425110:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_004379fc) {
          return DAT_00437a00 <= iVar2;
        }
        return iVar2 < DAT_00437a10;
      }
    }
    else {
      if (iVar1 < DAT_00437a0c) {
        return true;
      }
      if (DAT_004379fc < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_00437a0c) || (DAT_004379fc <= iVar1)) goto LAB_00425110;
    }
  }
  return false;
}


