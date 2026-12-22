
/* ==== FUN_00421cb7 @ 00421cb7 ==== 
 * signature: undefined __cdecl FUN_00421cb7(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, uint param_13)
 * body: 00421cb7-00421e8d
 */

void __cdecl
FUN_00421cb7(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
            uint param_13)

{
  int iVar1;
  undefined2 extraout_var;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 extraout_var_00;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int unaff_retaddr;
  
  if (((DAT_004d57d0 == 0) && (DAT_004d5804 != 0)) && (param_1 != 2)) {
    FUN_00464f10(param_1,2,param_2,param_3,param_4,param_5,0);
    iVar1 = FUN_004618a0(DAT_00505ccc);
    iVar5 = (unaff_retaddr >> 2) * param_3 + param_2 / 2;
    uVar9 = (param_5 - param_3) + 1;
    if (DAT_004a678c == 0) {
      FUN_00421c80(&DAT_004a670c,CONCAT22((short)(param_2 >> 0x1f),DAT_0050afd8));
      FUN_00421c80(&DAT_004a6788,CONCAT22(extraout_var,DAT_0050afdc));
      FUN_00421c80(&DAT_004a6708,CONCAT22(extraout_var_00,DAT_0050afe0));
      DAT_004a678c = 1;
    }
    uVar2 = FUN_004648a0(param_13 & 0xff,8);
    uVar2 = uVar2 * 0x10001;
    uVar3 = uVar2 & DAT_004a670c;
    uVar10 = uVar2 & DAT_004a6788;
    uVar2 = uVar2 & DAT_004a6708;
    iVar7 = (param_4 - param_2) + 1 >> 1;
    uVar4 = DAT_004a6788;
    uVar6 = DAT_004a670c;
    uVar11 = DAT_004a6708;
    param_13 = uVar9;
    if (0 < (int)uVar9) {
      do {
        if (0 < iVar7) {
          iVar8 = iVar7;
          puVar12 = (uint *)(iVar1 + iVar5 * 4);
          do {
            uVar9 = *puVar12;
            *puVar12 = ((uVar4 & uVar9) + uVar10 | (uVar6 & uVar9) + uVar3 |
                       (uVar11 & uVar9) + uVar2) >> 1;
            iVar8 = iVar8 + -1;
            uVar4 = DAT_004a6788;
            uVar6 = DAT_004a670c;
            uVar11 = DAT_004a6708;
            puVar12 = puVar12 + 1;
          } while (iVar8 != 0);
        }
        iVar5 = iVar5 + (unaff_retaddr >> 2);
        param_13 = param_13 - 1;
      } while (param_13 != 0);
    }
    FUN_004619c0(DAT_00505ccc,iVar1);
    FUN_00464f10(2,param_8,param_9,param_10,param_11,param_12,0);
  }
  return;
}


