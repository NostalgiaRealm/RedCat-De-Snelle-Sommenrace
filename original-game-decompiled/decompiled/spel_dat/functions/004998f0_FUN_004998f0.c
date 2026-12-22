
/* ==== FUN_004998f0 @ 004998f0 ==== 
 * signature: bool __cdecl FUN_004998f0(int * param_1)
 * body: 004998f0-00499a9b
 */

bool __cdecl FUN_004998f0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_004c95c4 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_004c9658) || (uVar5 != DAT_004c9668)) {
      if (DAT_00540d38 == 0) {
        FUN_00499a9c(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_00499a9c(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_00540dd8 != 0) {
          uVar6 = (uint)DAT_00540dde;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_00540ddc;
          uVar6 = 0;
          uVar4 = (uint)DAT_00540dde;
        }
        FUN_00499a9c(1,(uint)(DAT_00540dd8 == 0),uVar5,(uint)DAT_00540dda,uVar4,uVar3,uVar6,
                     (uint)DAT_00540de0,(uint)DAT_00540de2,(uint)DAT_00540de4,(uint)DAT_00540de6);
        if (DAT_00540d84 != 0) {
          uVar6 = (uint)DAT_00540d8a;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_00540d88;
          uVar6 = 0;
          uVar4 = (uint)DAT_00540d8a;
          uVar5 = param_1[5];
        }
        FUN_00499a9c(0,(uint)(DAT_00540d84 == 0),uVar5,(uint)DAT_00540d86,uVar4,uVar3,uVar6,
                     (uint)DAT_00540d8c,(uint)DAT_00540d8e,(uint)DAT_00540d90,(uint)DAT_00540d92);
      }
    }
    iVar1 = param_1[7];
    if (DAT_004c965c < DAT_004c966c) {
      if ((DAT_004c965c <= iVar1) && (iVar1 <= DAT_004c966c)) {
        if ((DAT_004c965c < iVar1) && (iVar1 < DAT_004c966c)) {
          return true;
        }
LAB_00499a68:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_004c965c) {
          return DAT_004c9660 <= iVar2;
        }
        return iVar2 < DAT_004c9670;
      }
    }
    else {
      if (iVar1 < DAT_004c966c) {
        return true;
      }
      if (DAT_004c965c < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_004c966c) || (DAT_004c965c <= iVar1)) goto LAB_00499a68;
    }
  }
  return false;
}


