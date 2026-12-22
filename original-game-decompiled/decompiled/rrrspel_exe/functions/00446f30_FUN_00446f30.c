
/* ==== FUN_00446f30 @ 00446f30 ==== 
 * signature: undefined __thiscall FUN_00446f30(void * this, float * param_1)
 * body: 00446f30-0044717c
 */

void __thiscall FUN_00446f30(void *this,float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40 [4];
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  pfVar1 = (float *)((int)this + 0x3c);
  *pfVar1 = 0.0;
  pfVar2 = (float *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0;
  local_4c = *param_1 - *(float *)((int)this + 0x24);
  local_48 = param_1[1] - *(float *)((int)this + 0x28);
  local_44 = param_1[2] - *(float *)((int)this + 0x2c);
  *pfVar2 = local_4c;
  *(float *)((int)this + 0x4c) = local_48;
  *(float *)((int)this + 0x50) = local_44;
  fVar13 = FUN_00409820(pfVar2);
  fVar13 = SQRT(fVar13);
  FUN_00409800(&local_4c,(float)((float10)*pfVar2 / fVar13),
               (float)((float10)*(float *)((int)this + 0x4c) / fVar13),
               (float)((float10)*(float *)((int)this + 0x50) / fVar13));
  *pfVar2 = local_4c;
  *(float *)((int)this + 0x4c) = local_48;
  *(float *)((int)this + 0x50) = local_44;
  local_4c = *(float *)((int)this + 0x40) * *(float *)((int)this + 0x50) -
             *(float *)((int)this + 0x44) * *(float *)((int)this + 0x4c);
  local_48 = *pfVar2 * *(float *)((int)this + 0x44) - *pfVar1 * *(float *)((int)this + 0x50);
  local_44 = *pfVar1 * *(float *)((int)this + 0x4c) - *pfVar2 * *(float *)((int)this + 0x40);
  pfVar3 = (float *)((int)this + 0x30);
  *pfVar3 = local_4c;
  *(float *)((int)this + 0x34) = local_48;
  *(float *)((int)this + 0x38) = local_44;
  fVar13 = FUN_00409820(pfVar3);
  FUN_0041e310(&local_4c,pfVar3,(float)SQRT(fVar13));
  *pfVar3 = local_4c;
  *(float *)((int)this + 0x34) = local_48;
  *(float *)((int)this + 0x38) = local_44;
  local_4c = *(float *)((int)this + 0x4c) * *(float *)((int)this + 0x38) -
             *(float *)((int)this + 0x34) * *(float *)((int)this + 0x50);
  local_48 = *pfVar3 * *(float *)((int)this + 0x50) - *pfVar2 * *(float *)((int)this + 0x38);
  *pfVar1 = local_4c;
  local_44 = *pfVar2 * *(float *)((int)this + 0x34) - *pfVar3 * *(float *)((int)this + 0x4c);
  *(float *)((int)this + 0x40) = local_48;
  *(float *)((int)this + 0x44) = local_44;
  fVar13 = FUN_00409820(pfVar1);
  FUN_0041e310(&local_4c,pfVar1,(float)SQRT(fVar13));
  fVar4 = *(float *)((int)this + 0x2c);
  fVar5 = *(float *)((int)this + 0x28);
  *pfVar1 = local_4c;
  *(float *)((int)this + 0x40) = local_48;
  *(float *)((int)this + 0x44) = local_44;
  fVar6 = *(float *)((int)this + 0x40);
  fVar7 = *pfVar1;
  fVar8 = *(float *)((int)this + 0x44);
  local_40[0] = *(undefined4 *)((int)this + 0x30);
  local_40[1] = *(undefined4 *)((int)this + 0x34);
  local_40[2] = *(undefined4 *)((int)this + 0x38);
  local_30 = *pfVar1;
  fVar9 = *(float *)((int)this + 0x24);
  local_2c = *(undefined4 *)((int)this + 0x40);
  local_28 = *(undefined4 *)((int)this + 0x44);
  local_20 = *pfVar2;
  puVar11 = &DAT_0050ce80;
  puVar12 = local_40;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  *(float *)((int)this + 0xdc) = fVar7 * fVar9 + fVar4 * fVar8 + fVar5 * fVar6;
  local_1c = *(undefined4 *)((int)this + 0x4c);
  local_18 = *(undefined4 *)((int)this + 0x50);
  puVar11 = local_40;
  puVar12 = (undefined4 *)((int)this + 0x5c);
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  return;
}


