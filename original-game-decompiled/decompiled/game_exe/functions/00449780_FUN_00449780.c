
/* ==== FUN_00449780 @ 00449780 ==== 
 * signature: undefined __cdecl FUN_00449780(int param_1, undefined4 * param_2)
 * body: 00449780-004498cc
 */

void __cdecl FUN_00449780(int param_1,undefined4 *param_2)

{
  float fVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = param_1 * 0xb0;
  iVar3 = FUN_00440830(DAT_004de6c8 + iVar5);
  iVar3 = iVar3 * 0xbc;
  iVar4 = DAT_00505768 + 0x10 + iVar3;
  *param_2 = *(undefined4 *)(DAT_00505768 + 0x10 + iVar3);
  param_2[1] = *(undefined4 *)(iVar4 + 4);
  param_2[2] = *(undefined4 *)(iVar4 + 8);
  iVar4 = DAT_00505768 + 0x1c + iVar3;
  param_2[3] = *(undefined4 *)(DAT_00505768 + 0x1c + iVar3);
  param_2[4] = *(undefined4 *)(iVar4 + 4);
  param_2[5] = *(undefined4 *)(iVar4 + 8);
  iVar4 = DAT_00505768 + 0x4c + iVar3;
  param_2[6] = *(undefined4 *)(DAT_00505768 + 0x4c + iVar3);
  param_2[7] = *(undefined4 *)(iVar4 + 4);
  param_2[8] = *(undefined4 *)(iVar4 + 8);
  iVar4 = DAT_00505768 + 0x40 + iVar3;
  param_2[9] = *(undefined4 *)(DAT_00505768 + 0x40 + iVar3);
  param_2[10] = *(undefined4 *)(iVar4 + 4);
  param_2[0xb] = *(undefined4 *)(iVar4 + 8);
  iVar4 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar5) * 0xa9;
  param_2[0xc] = *(undefined4 *)(iVar4 + 0x50);
  param_2[0xd] = *(undefined4 *)(iVar4 + 0x54);
  param_2[0xe] = *(undefined4 *)(iVar4 + 0x58);
  iVar4 = *(int *)(DAT_004de6c8 + 8 + iVar5);
  fVar1 = *(float *)(DAT_005054c0 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (*(float *)(DAT_005054c0 + iVar4 + 0x78 + iVar4 * 0xa8) <= 0.0) {
    dVar2 = (double)fVar1;
    FUN_0046e410(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
  }
  else {
    dVar2 = (double)fVar1;
    FUN_0046e650(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
  }
  lVar6 = __ftol();
  param_2[0x11] = (int)lVar6;
  param_2[0xf] = *(undefined4 *)(DAT_00505768 + 0x74 + iVar3);
  param_2[0x10] = param_1;
  param_2[0x12] = 1;
  return;
}


