
/* ==== FUN_004223ae @ 004223ae ==== 
 * signature: undefined __cdecl FUN_004223ae(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, int param_8, int param_9)
 * body: 004223ae-004226ca
 */

void __cdecl
FUN_004223ae(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 extraout_var;
  int iVar8;
  undefined2 extraout_var_00;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int iStack00000028;
  int iStack0000002c;
  int iStack00000030;
  int in_stack_00000034;
  
  if (((DAT_004dcf08 == 0) && (DAT_004dcf3c != 0)) && (param_1 != 2)) {
    if ((param_2 < 0) || (0x54 < param_2)) {
      FUN_00465b80(s__draw_2d_translucent_item__illeg_00490bc0);
    }
    iVar3 = (param_2 + (uint)(DAT_004dcf08 == 0) * 0x54) * 0xc;
    iVar8 = *(int *)(&DAT_004900a0 + iVar3);
    iVar10 = *(int *)(&DAT_004900a8 + iVar3) + param_6;
    iVar3 = *(int *)(&DAT_004900a4 + iVar3) + param_5;
    if (*(int *)(DAT_005129b4 + iVar8 * 0xc) <= param_3) {
      FUN_00465b80(s__draw_2d_translucent_item__Frame_00490bf0);
    }
    iVar4 = *(int *)(*(int *)(DAT_005129b4 + 8 + iVar8 * 0xc) + 4 + param_3 * 8) * 0x20;
    iVar8 = *(int *)(DAT_005129d0 + 8 + iVar4);
    iVar4 = *(int *)(DAT_005129d0 + 0xc + iVar4);
    if (param_4 != 0) {
      iVar3 = iVar3 - (iVar8 >> 1);
      iVar10 = iVar10 - (iVar4 >> 1);
    }
    iVar8 = iVar8 + iVar3;
    iVar4 = iVar4 + iVar10;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (iVar10 < 0) {
      iVar10 = 0;
    }
    if (DAT_004a0fc4 <= iVar8) {
      iVar8 = DAT_004a0fc4;
    }
    if (DAT_004a0fc8 <= iVar4) {
      iVar4 = DAT_004a0fc8;
    }
    iVar5 = iVar4 - iVar10;
    if ((-1 < iVar8 - iVar3) && (-1 < iVar5)) {
      FUN_004698a0(param_1,2,iVar3,iVar10,iVar8,iVar4,0);
      iVar6 = FUN_00466230(DAT_0050d644);
      iVar4 = (param_9 >> 2) * iVar10 + iVar3 / 2;
      iStack00000028 = iVar4;
      iVar7 = FUN_00466230(*(int **)(DAT_005129d0 + 4 + param_1));
      iStack00000030 = 0;
      if (DAT_004adec8 == 0) {
        FUN_004221a0(&DAT_004adecc,CONCAT22((short)(iVar8 >> 0x12),DAT_00512950));
        FUN_004221a0(&DAT_004aded0,CONCAT22(extraout_var_00,DAT_00512954));
        FUN_004221a0(&DAT_004aded4,CONCAT22(extraout_var,DAT_00512958));
        DAT_004adec8 = 1;
      }
      iVar9 = iVar8 - iVar3 >> 1;
      if (0 < in_stack_00000034) {
        iStack0000002c = in_stack_00000034;
        do {
          if (0 < iVar9) {
            puVar12 = (uint *)(iVar7 + iStack00000030 * 4);
            puVar11 = (uint *)(iVar6 + iVar4 * 4);
            in_stack_00000034 = iVar9;
            do {
              uVar1 = *puVar12;
              uVar2 = *puVar11;
              puVar12 = puVar12 + 1;
              *puVar11 = ((DAT_004aded0 & uVar1) + (DAT_004aded0 & uVar2) |
                          (DAT_004aded4 & uVar1) + (DAT_004aded4 & uVar2) |
                         (DAT_004adecc & uVar1) + (DAT_004adecc & uVar2)) >> 1;
              in_stack_00000034 = in_stack_00000034 + -1;
              iVar3 = param_3;
              iVar10 = param_4;
              puVar11 = puVar11 + 1;
              iVar4 = iStack00000028;
            } while (in_stack_00000034 != 0);
          }
          iVar4 = iVar4 + (param_9 >> 2);
          iStack00000030 = iStack00000030 + (iVar8 >> 2);
          iStack0000002c = iStack0000002c + -1;
          iStack00000028 = iVar4;
        } while (iStack0000002c != 0);
      }
      FUN_00466350(DAT_0050d644,iVar6);
      FUN_00466350(*(int **)(DAT_005129d0 + 4 + param_1),iVar7);
      FUN_004698a0(2,param_8,iVar3,iVar10,param_5,iVar5,0);
    }
  }
  return;
}


