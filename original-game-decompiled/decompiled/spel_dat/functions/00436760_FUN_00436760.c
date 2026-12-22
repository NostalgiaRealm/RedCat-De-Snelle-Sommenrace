
/* ==== FUN_00436760 @ 00436760 ==== 
 * signature: undefined __stdcall FUN_00436760(void)
 * body: 00436760-0043685e
 */

void FUN_00436760(void)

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
  
  puVar4 = (undefined4 *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 0x14 + DAT_0050b4a0);
  puVar5 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_20 = -local_20;
  local_1c = -local_1c;
  local_18 = -local_18;
  iVar3 = DAT_00509728 + DAT_005005b0 * 0xc4;
  fVar1 = *(float *)(iVar3 + 0x90);
  fVar2 = *(float *)(iVar3 + 0x98);
  lVar6 = __ftol();
  iVar3 = (DAT_004c2d20 & (uint)lVar6) * 4;
  local_4c[0] = *(float *)(iVar3 + DAT_00530580) * fVar1 - *(float *)(iVar3 + DAT_00530538) * fVar2;
  local_4c[2] = *(float *)(iVar3 + DAT_00530580) * fVar2 + *(float *)(iVar3 + DAT_00530538) * fVar1;
  local_4c[1] = 0.0;
  FUN_00472d00(&DAT_005006f0,local_40,local_4c);
  return;
}


