
/* ==== FUN_004221d7 @ 004221d7 ==== 
 * signature: undefined __cdecl FUN_004221d7(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, uint param_13)
 * body: 004221d7-004223ad
 */

void __cdecl
FUN_004221d7(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
            uint param_13)

{
  int iVar1;
  undefined2 extraout_var;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 extraout_var_00;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int unaff_retaddr;
  
  if (((DAT_004dcf08 == 0) && (DAT_004dcf3c != 0)) && (param_1 != 2)) {
    FUN_004698a0(param_1,2,param_2,param_3,param_4,param_5,0);
    iVar1 = FUN_00466230(DAT_0050d644);
    iVar6 = (unaff_retaddr >> 2) * param_3 + param_2 / 2;
    uVar10 = (param_5 - param_3) + 1;
    if (DAT_004adec4 == 0) {
      FUN_004221a0(&DAT_004ade44,CONCAT22((short)(param_2 >> 0x1f),DAT_00512950));
      FUN_004221a0(&DAT_004adec0,CONCAT22(extraout_var,DAT_00512954));
      FUN_004221a0(&DAT_004ade40,CONCAT22(extraout_var_00,DAT_00512958));
      DAT_004adec4 = 1;
    }
    uVar2 = FUN_00469230(param_13 & 0xff,8);
    uVar2 = uVar2 * 0x10001;
    uVar3 = uVar2 & DAT_004ade44;
    uVar4 = uVar2 & DAT_004adec0;
    uVar2 = uVar2 & DAT_004ade40;
    iVar8 = (param_4 - param_2) + 1 >> 1;
    uVar5 = DAT_004ade40;
    uVar7 = DAT_004ade44;
    uVar11 = DAT_004adec0;
    param_13 = uVar10;
    if (0 < (int)uVar10) {
      do {
        if (0 < iVar8) {
          iVar9 = iVar8;
          puVar12 = (uint *)(iVar1 + iVar6 * 4);
          do {
            uVar10 = *puVar12;
            *puVar12 = ((uVar5 & uVar10) + uVar2 | (uVar7 & uVar10) + uVar3 |
                       (uVar11 & uVar10) + uVar4) >> 1;
            iVar9 = iVar9 + -1;
            uVar5 = DAT_004ade40;
            uVar7 = DAT_004ade44;
            uVar11 = DAT_004adec0;
            puVar12 = puVar12 + 1;
          } while (iVar9 != 0);
        }
        iVar6 = iVar6 + (unaff_retaddr >> 2);
        param_13 = param_13 - 1;
      } while (param_13 != 0);
    }
    FUN_00466350(DAT_0050d644,iVar1);
    FUN_004698a0(2,param_8,param_9,param_10,param_11,param_12,0);
  }
  return;
}


