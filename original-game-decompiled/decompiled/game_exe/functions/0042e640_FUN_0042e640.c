
/* ==== FUN_0042e640 @ 0042e640 ==== 
 * signature: undefined __stdcall FUN_0042e640(void)
 * body: 0042e640-0042e736
 */

void FUN_0042e640(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  float local_4c [3];
  undefined4 local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  
  puVar4 = (undefined4 *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + 0x14 + DAT_004e0498);
  puVar5 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_20 = -local_20;
  local_1c = -local_1c;
  local_18 = -local_18;
  iVar3 = DAT_004de6c8 + DAT_004d5be8 * 0xb0;
  fVar1 = *(float *)(iVar3 + 0x7c);
  fVar2 = *(float *)(iVar3 + 0x84);
  lVar6 = __ftol();
  iVar3 = ((uint)lVar6 & DAT_00496294) * 4;
  local_4c[0] = *(float *)(DAT_00505558 + iVar3) * fVar1 - *(float *)(DAT_00505510 + iVar3) * fVar2;
  local_4c[2] = *(float *)(DAT_00505510 + iVar3) * fVar1 + *(float *)(DAT_00505558 + iVar3) * fVar2;
  local_4c[1] = 0.0;
  FUN_0044c400(&DAT_004d5c98,local_40,local_4c);
  return;
}


