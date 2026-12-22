
/* ==== FUN_0044afd0 @ 0044afd0 ==== 
 * signature: undefined4 * __fastcall FUN_0044afd0(undefined4 * param_1)
 * body: 0044afd0-0044b2f6
 */

undefined4 * __fastcall FUN_0044afd0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  param_1[0x38] = 0;
  _strncpy((char *)(param_1 + 0x3a),s_Follow_positions_0049bf2c,0x19);
  _strncpy((char *)((int)param_1 + 0x101),s_D3DVECTOR_0049bf20,0x19);
  if (param_1[0x38] != 0) {
    FUN_00405ff0(param_1 + 0x35);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  piVar1 = (int *)((int)param_1 + 0x11a);
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined4 *)((int)param_1 + 0x126) = 0;
  _strncpy((char *)((int)param_1 + 0x12e),s_Follow_orientations_0049bf0c,0x19);
  _strncpy((char *)((int)param_1 + 0x147),s_D3DMATRIX_0049bf00,0x19);
  if (*(int *)((int)param_1 + 0x126) != 0) {
    FUN_00405ff0(piVar1);
  }
  *piVar1 = 0;
  *(undefined4 *)((int)param_1 + 0x11e) = 0;
  *(undefined4 *)((int)param_1 + 0x122) = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  *(undefined4 *)((int)param_1 + 0x12a) = 0;
  *(undefined4 *)((int)param_1 + 0x126) = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = DAT_004e7e48;
  param_1[3] = DAT_004e7e4c;
  param_1[4] = DAT_004e7e50;
  puVar6 = &DAT_0050ce80;
  puVar7 = param_1 + 5;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1[0x15] = DAT_004e7e48;
  param_1[0x16] = DAT_004e7e4c;
  param_1[0x17] = DAT_004e7e50;
  param_1[0x18] = DAT_004e7e48;
  param_1[0x19] = DAT_004e7e4c;
  uVar2 = DAT_004e7e50;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1a] = uVar2;
  param_1[0x1f] = 1;
  param_1[0x20] = 1;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = DAT_004e7e48;
  param_1[0x23] = DAT_004e7e4c;
  uVar2 = DAT_004e7e50;
  param_1[0x28] = 0xffffffff;
  param_1[0x24] = uVar2;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x29] = DAT_004e7e48;
  param_1[0x2a] = DAT_004e7e4c;
  uVar2 = DAT_004e7e50;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2b] = uVar2;
  param_1[0x2d] = DAT_004e7e48;
  param_1[0x2e] = DAT_004e7e4c;
  param_1[0x2f] = DAT_004e7e50;
  param_1[0x30] = 0xffffffff;
  param_1[0x31] = DAT_004e7e48;
  param_1[0x32] = DAT_004e7e4c;
  uVar2 = DAT_004e7e50;
  param_1[0x34] = 0;
  param_1[0x33] = uVar2;
  if (param_1[0x38] != 0) {
    FUN_00405ff0(param_1 + 0x35);
  }
  uVar2 = FUN_004718b0(0x3c);
  param_1[0x35] = uVar2;
  param_1[0x36] = 5;
  param_1[0x37] = 0;
  uVar2 = FUN_004718b0(5);
  param_1[0x39] = uVar2;
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  param_1[0x38] = 1;
  iVar5 = 0;
  do {
    iVar3 = iVar5 + 1;
    *(undefined1 *)(iVar5 + param_1[0x39]) = 0;
    iVar5 = iVar3;
  } while (iVar3 < 5);
  if (*(int *)((int)param_1 + 0x126) != 0) {
    FUN_00405ff0(piVar1);
  }
  iVar5 = FUN_004718b0(0x140);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    FUN_00403bb0(iVar5,0x40,5,FUN_0044db10);
  }
  iVar3 = 5;
  *piVar1 = iVar5;
  *(undefined4 *)((int)param_1 + 0x11e) = 5;
  *(undefined4 *)((int)param_1 + 0x122) = 0;
  uVar2 = FUN_004718b0(5);
  *(undefined4 *)((int)param_1 + 0x12a) = uVar2;
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  *(undefined4 *)((int)param_1 + 0x126) = 1;
  iVar5 = 0;
  do {
    iVar4 = iVar5 + 1;
    *(undefined1 *)(iVar5 + *(int *)((int)param_1 + 0x12a)) = 0;
    iVar5 = iVar4;
  } while (iVar4 < 5);
  do {
    FUN_0044c0f0((int)(param_1 + 0x35));
    FUN_0044c0f0((int)piVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}


