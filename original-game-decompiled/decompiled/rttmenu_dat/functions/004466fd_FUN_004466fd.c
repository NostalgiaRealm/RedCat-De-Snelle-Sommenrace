
/* ==== FUN_004466fd @ 004466fd ==== 
 * signature: bool __cdecl FUN_004466fd(int * param_1)
 * body: 004466fd-004468a8
 */

bool __cdecl FUN_004466fd(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_0046bd24 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_0046bdb8) || (uVar5 != DAT_0046bdc8)) {
      if (DAT_004835a0 == 0) {
        FUN_004468a9(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_004468a9(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_00483640 != 0) {
          uVar6 = (uint)DAT_00483646;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_00483644;
          uVar6 = 0;
          uVar4 = (uint)DAT_00483646;
        }
        FUN_004468a9(1,(uint)(DAT_00483640 == 0),uVar5,(uint)DAT_00483642,uVar4,uVar3,uVar6,
                     (uint)DAT_00483648,(uint)DAT_0048364a,(uint)DAT_0048364c,(uint)DAT_0048364e);
        if (DAT_004835ec != 0) {
          uVar6 = (uint)DAT_004835f2;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_004835f0;
          uVar6 = 0;
          uVar4 = (uint)DAT_004835f2;
          uVar5 = param_1[5];
        }
        FUN_004468a9(0,(uint)(DAT_004835ec == 0),uVar5,(uint)DAT_004835ee,uVar4,uVar3,uVar6,
                     (uint)DAT_004835f4,(uint)DAT_004835f6,(uint)DAT_004835f8,(uint)DAT_004835fa);
      }
    }
    iVar1 = param_1[7];
    if (DAT_0046bdbc < DAT_0046bdcc) {
      if ((DAT_0046bdbc <= iVar1) && (iVar1 <= DAT_0046bdcc)) {
        if ((DAT_0046bdbc < iVar1) && (iVar1 < DAT_0046bdcc)) {
          return true;
        }
LAB_00446875:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_0046bdbc) {
          return DAT_0046bdc0 <= iVar2;
        }
        return iVar2 < DAT_0046bdd0;
      }
    }
    else {
      if (iVar1 < DAT_0046bdcc) {
        return true;
      }
      if (DAT_0046bdbc < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0046bdcc) || (DAT_0046bdbc <= iVar1)) goto LAB_00446875;
    }
  }
  return false;
}


