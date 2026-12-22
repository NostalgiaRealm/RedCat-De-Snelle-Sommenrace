
/* ==== FUN_00454957 @ 00454957 ==== 
 * signature: bool __cdecl FUN_00454957(int * param_1)
 * body: 00454957-00454b02
 */

bool __cdecl FUN_00454957(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_00475c54 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_00475ce8) || (uVar5 != DAT_00475cf8)) {
      if (DAT_0047d8e8 == 0) {
        FUN_00454b03(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_00454b03(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0047d988 != 0) {
          uVar6 = (uint)DAT_0047d98e;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0047d98c;
          uVar6 = 0;
          uVar4 = (uint)DAT_0047d98e;
        }
        FUN_00454b03(1,(uint)(DAT_0047d988 == 0),uVar5,(uint)DAT_0047d98a,uVar4,uVar3,uVar6,
                     (uint)DAT_0047d990,(uint)DAT_0047d992,(uint)DAT_0047d994,(uint)DAT_0047d996);
        if (DAT_0047d934 != 0) {
          uVar6 = (uint)DAT_0047d93a;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0047d938;
          uVar6 = 0;
          uVar4 = (uint)DAT_0047d93a;
          uVar5 = param_1[5];
        }
        FUN_00454b03(0,(uint)(DAT_0047d934 == 0),uVar5,(uint)DAT_0047d936,uVar4,uVar3,uVar6,
                     (uint)DAT_0047d93c,(uint)DAT_0047d93e,(uint)DAT_0047d940,(uint)DAT_0047d942);
      }
    }
    iVar1 = param_1[7];
    if (DAT_00475cec < DAT_00475cfc) {
      if ((DAT_00475cec <= iVar1) && (iVar1 <= DAT_00475cfc)) {
        if ((DAT_00475cec < iVar1) && (iVar1 < DAT_00475cfc)) {
          return true;
        }
LAB_00454acf:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_00475cec) {
          return DAT_00475cf0 <= iVar2;
        }
        return iVar2 < DAT_00475d00;
      }
    }
    else {
      if (iVar1 < DAT_00475cfc) {
        return true;
      }
      if (DAT_00475cec < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_00475cfc) || (DAT_00475cec <= iVar1)) goto LAB_00454acf;
    }
  }
  return false;
}


