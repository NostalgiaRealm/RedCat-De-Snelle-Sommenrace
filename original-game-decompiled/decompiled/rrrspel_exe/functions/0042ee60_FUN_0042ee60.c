
/* ==== FUN_0042ee60 @ 0042ee60 ==== 
 * signature: undefined __stdcall FUN_0042ee60(void)
 * body: 0042ee60-0042ef56
 */

void FUN_0042ee60(void)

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
  
  puVar4 = (undefined4 *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 0x14 + DAT_004e7df0);
  puVar5 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_20 = -local_20;
  local_1c = -local_1c;
  local_18 = -local_18;
  iVar3 = DAT_004e6030 + DAT_004dd320 * 0xb0;
  fVar1 = *(float *)(iVar3 + 0x7c);
  fVar2 = *(float *)(iVar3 + 0x84);
  lVar6 = __ftol();
  iVar3 = ((uint)lVar6 & DAT_0049d8b4) * 4;
  local_4c[0] = *(float *)(DAT_0050cec0 + iVar3) * fVar1 - *(float *)(DAT_0050ce78 + iVar3) * fVar2;
  local_4c[2] = *(float *)(DAT_0050ce78 + iVar3) * fVar1 + *(float *)(DAT_0050cec0 + iVar3) * fVar2;
  local_4c[1] = 0.0;
  FUN_00450b40(&DAT_004dd3d0,local_40,local_4c);
  return;
}


