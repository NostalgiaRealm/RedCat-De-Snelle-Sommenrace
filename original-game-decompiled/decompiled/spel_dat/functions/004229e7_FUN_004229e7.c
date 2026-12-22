
/* ==== FUN_004229e7 @ 004229e7 ==== 
 * signature: undefined __cdecl FUN_004229e7(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, uint param_13)
 * body: 004229e7-00422ba8
 */

void __cdecl
FUN_004229e7(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
            uint param_13)

{
  uint uVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined2 extraout_var_00;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if (((DAT_0050018a == 0) && (DAT_005001be != 0)) && (param_1 != 2)) {
    FUN_00487980(param_1,2,param_2,param_3,param_4,param_5,0);
    iVar2 = FUN_00483f60(DAT_00530d50);
    iVar6 = param_4 - param_2;
    iVar8 = param_5 - param_3;
    param_3 = (param_2 >> 2) * param_3 + param_2 / 2;
    param_4 = iVar8 + 1;
    if (DAT_004d0a98 == 0) {
      FUN_004229b0(&DAT_004d0908,CONCAT22((short)(param_2 >> 0x1f),(undefined2)DAT_0053605c));
      FUN_004229b0(&DAT_004d0a94,CONCAT22(extraout_var,(undefined2)DAT_00536060));
      FUN_004229b0(&DAT_004d0904,CONCAT22(extraout_var_00,(undefined2)DAT_00536064));
      DAT_004d0a98 = 1;
    }
    uVar3 = FUN_00487280(param_13 & 0xff,8);
    uVar3 = uVar3 * 0x10001;
    uVar5 = DAT_004d0908 & uVar3;
    uVar9 = DAT_004d0a94 & uVar3;
    uVar3 = DAT_004d0904 & uVar3;
    uVar7 = iVar6 + 1 >> 1;
    if (0 < param_4) {
      do {
        if (0 < (int)uVar7) {
          puVar4 = (uint *)(iVar2 + param_3 * 4);
          param_13 = uVar7;
          do {
            uVar1 = *puVar4;
            *puVar4 = ((uVar1 & DAT_004d0904) + uVar3 | (uVar1 & DAT_004d0a94) + uVar9 |
                      (uVar1 & DAT_004d0908) + uVar5) >> 1;
            param_13 = param_13 - 1;
            puVar4 = puVar4 + 1;
          } while (param_13 != 0);
        }
        param_3 = param_3 + (param_2 >> 2);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    FUN_00484090(DAT_00530d50,iVar2);
    FUN_00487980(2,param_8,param_9,param_10,param_11,param_12,0);
  }
  return;
}


