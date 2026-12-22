
/* ==== FUN_0046ca10 @ 0046ca10 ==== 
 * signature: undefined4 * __fastcall FUN_0046ca10(undefined4 * param_1)
 * body: 0046ca10-0046cd24
 */

undefined4 * __fastcall FUN_0046ca10(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  param_1[0x38] = 0;
  _strncpy((char *)(param_1 + 0x3a),s_Follow_positions_004c18f0,0x19);
  _strncpy((char *)((int)param_1 + 0x101),s_D3DVECTOR_004c18e4,0x19);
  if (param_1[0x38] != 0) {
    FUN_0047ad10(param_1 + 0x35);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  puVar1 = (undefined4 *)((int)param_1 + 0x11a);
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined4 *)((int)param_1 + 0x126) = 0;
  _strncpy((char *)((int)param_1 + 0x12e),s_Follow_orientations_004c18d0,0x19);
  _strncpy((char *)((int)param_1 + 0x147),s_D3DMATRIX_004c18c4,0x19);
  if (*(int *)((int)param_1 + 0x126) != 0) {
    FUN_0047ad10(puVar1);
  }
  *puVar1 = 0;
  *(undefined4 *)((int)param_1 + 0x11e) = 0;
  *(undefined4 *)((int)param_1 + 0x122) = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  *(undefined4 *)((int)param_1 + 0x12a) = 0;
  *(undefined4 *)((int)param_1 + 0x126) = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = DAT_0050b4f8;
  param_1[3] = DAT_0050b4fc;
  param_1[4] = DAT_0050b500;
  puVar6 = &DAT_00530540;
  puVar8 = param_1 + 5;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  param_1[0x15] = DAT_0050b4f8;
  param_1[0x16] = DAT_0050b4fc;
  param_1[0x17] = DAT_0050b500;
  param_1[0x18] = DAT_0050b4f8;
  param_1[0x19] = DAT_0050b4fc;
  uVar2 = DAT_0050b500;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1a] = uVar2;
  param_1[0x1f] = 1;
  param_1[0x20] = 1;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = DAT_0050b4f8;
  param_1[0x23] = DAT_0050b4fc;
  uVar2 = DAT_0050b500;
  param_1[0x28] = 0xffffffff;
  param_1[0x24] = uVar2;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x29] = DAT_0050b4f8;
  param_1[0x2a] = DAT_0050b4fc;
  uVar2 = DAT_0050b500;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2b] = uVar2;
  param_1[0x2d] = DAT_0050b4f8;
  param_1[0x2e] = DAT_0050b4fc;
  param_1[0x2f] = DAT_0050b500;
  param_1[0x30] = 0xffffffff;
  param_1[0x31] = DAT_0050b4f8;
  param_1[0x32] = DAT_0050b4fc;
  uVar2 = DAT_0050b500;
  param_1[0x34] = 0;
  param_1[0x33] = uVar2;
  if (param_1[0x38] != 0) {
    FUN_0047ad10(param_1 + 0x35);
  }
  pvVar3 = operator_new(0x3c);
  param_1[0x35] = pvVar3;
  param_1[0x36] = 5;
  param_1[0x37] = 0;
  pvVar3 = operator_new(5);
  param_1[0x39] = pvVar3;
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  param_1[0x38] = 1;
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    *(undefined1 *)(param_1[0x39] + -1 + iVar5) = 0;
  } while (iVar5 < 5);
  if (*(int *)((int)param_1 + 0x126) != 0) {
    FUN_0047ad10(puVar1);
  }
  pvVar3 = operator_new(0x140);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    FUN_00402820(pvVar3,0x40,5,FUN_00421bc0);
  }
  iVar7 = 5;
  *puVar1 = pvVar3;
  *(undefined4 *)((int)param_1 + 0x11e) = 5;
  *(undefined4 *)((int)param_1 + 0x122) = 0;
  pvVar3 = operator_new(5);
  *(void **)((int)param_1 + 0x12a) = pvVar3;
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  *(undefined4 *)((int)param_1 + 0x126) = 1;
  iVar5 = 0;
  do {
    iVar4 = iVar5 + 1;
    *(undefined1 *)(iVar5 + *(int *)((int)param_1 + 0x12a)) = 0;
    iVar5 = iVar4;
  } while (iVar4 < 5);
  do {
    FUN_0046dad0((int)(param_1 + 0x35));
    FUN_0046dad0((int)puVar1);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return param_1;
}


