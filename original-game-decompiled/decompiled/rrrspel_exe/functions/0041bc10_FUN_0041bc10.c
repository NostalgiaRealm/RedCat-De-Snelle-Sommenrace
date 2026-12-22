
/* ==== FUN_0041bc10 @ 0041bc10 ==== 
 * signature: undefined4 __cdecl FUN_0041bc10(int * param_1)
 * body: 0041bc10-0041bde4
 */

undefined4 __cdecl FUN_0041bc10(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  if (*param_1 == 0) {
    FUN_00465b80(s__s___d__Text_structure_not_initt_0048da44);
  }
  if (param_1[1] != 0) {
    if ((param_1[9] == param_1[8] + -1) && (param_1[2] == 0)) {
      FUN_0046a960((int *)param_1[3],(int *)param_1[4],0,0,param_1[5],param_1[6],
                   (byte)((DAT_004a0fc4 - param_1[5]) / 2));
      return 1;
    }
    uVar4 = 0;
    iVar6 = DAT_004a0fc4;
    if (0 < param_1[6]) {
      do {
        if ((uVar4 & 1) == 0) {
          lVar7 = __ftol();
          iVar3 = iVar6 - (int)lVar7;
        }
        else {
          iVar3 = param_1[5];
          lVar7 = __ftol();
          iVar3 = (int)lVar7 - iVar3;
        }
        iVar5 = param_1[5];
        iVar1 = iVar3 + iVar5;
        if ((0 < iVar1) && (iVar3 < iVar6)) {
          iVar2 = 0;
          if (iVar3 < 0) {
            iVar2 = -iVar3;
            iVar3 = 0;
            iVar5 = iVar1;
          }
          else if (iVar6 < iVar1) {
            iVar5 = iVar6 - iVar3;
          }
          FUN_0046a960((int *)param_1[3],(int *)param_1[4],iVar2,uVar4,iVar5 + iVar2,uVar4 + 1,
                       (byte)iVar3);
          iVar6 = DAT_004a0fc4;
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < param_1[6]);
    }
    if (param_1[2] == 0) {
      iVar6 = param_1[9];
      param_1[9] = iVar6 + 1;
      if (param_1[8] <= iVar6 + 1) {
        param_1[9] = param_1[8] + -1;
        return 1;
      }
    }
    else {
      iVar6 = param_1[9];
      param_1[9] = iVar6 + -1;
      if (iVar6 + -1 < 0) {
        param_1[9] = 0;
        return 1;
      }
    }
  }
  return 0;
}


